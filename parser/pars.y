%code requires {
#include <string>
#include <list>
#include "class_nodes.h"
using namespace std;
}
%{
#include <stdio.h>
#include <stdlib.h>
#include "class_nodes.h"
void yyerror(char const* s);
extern int yylex(void);
ProgramNode* global_program;
%}

/* Встроенные типы */
%token INTEGER BOOLEAN FLOAT CHARACTER STRING

/* Циклы */
%token WHILE
%token FOR
%token IN
%token OF
%token LOOP

/* Условный оператор */
%token IF
%token THEN
%token ELSIF
%token ELSE

/* := */
%token ASSIGNMENT

/* Объявление типов */
%token ARRAY
%token TYPE

/* Идентификатор и литералы */
%token ID
%token CONST_STRING
%token CONST_INTEGER
%token CONST_FLOAT
%token CONST_CHARACTER
%token CONST_BOOL

%token RANGE
%token NULL_STMT
%token EXIT
%token WHEN
%token RAISE

/* Подпрограммы */
%token FUNCTION
%token PROCEDURE
%token IS
%token RETURN
%token BEGIN_TOKEN END

/* Разделители */
%token ','
%token DOUBLE_DOT
%token  ':'
%token ';'

/* Остальные ключевые слова */
%token WITH USE
%token RECORD
%token CONSTANT
%token CASE
%token EXCEPTION
%token OTHERS
%token OUT
%token ARROW
%token PRAGMA
%token DECLARE
%token SUBTYPE
%token REVERSE

/* Логические операции */
%token AND OR XOR

/* Приоритеты операций */
/* Операции сравнения */
%nonassoc '>' '<' MORE_OR_EQUAL LESS_OR_EQUAL '=' NOT_EQUAL
/* Арифметические операции */
%left '+' '-'
%left '*' '/' MOD REM
/* Унарные операции */
%right NOT ABS UMINUS

/* Типы значений символов грамматики */
%union {
    ProgramNode* prg;
    int int_const;
    float float_const;
    string* string_const;
    string* id_const;
    char char_const;
    SubProgramItemNode* item;
    ItemListNode* itemlst;
    DeclarationListNode* decl_lst;
    DeclarationNode* decl;
    VarListNode* var_lst;
    FuncParamListNode* param_lst;
    StmtListNode* stmt_lst;
    StmtNode* stmt;
    ElseStmtNode* els_stmt;
    ElsifStmtNode* elsf_stmt;
    ElsifStmtListNode* elsf_lst_stmt;
    ExprNode* expr;
    ExprListNode* expr_list;
    RangeNode* rng;
    TypeNode* v_type;
    ArrayIndexNode* array_index;
    ArrayIndexListNode* array_indexes;
    ExceptionHandlerListNode* exception_handlers;
}

/* Вывод значений при отладке */
%printer { fprintf(yyo, "%s", $$ ? $$->c_str() : "null"); } <id_const> <string_const>
%printer { fprintf(yyo, "%d", $$); } <int_const>
%printer { fprintf(yyo, "%f", $$); } <float_const>
%printer { fprintf(yyo, "%c", $$); } <char_const>

/* Типы токенов со значением */
%type <prg> program
%type <id_const> ID
%type <id_const> dotted_name
%type <string_const> CONST_STRING
%type <int_const> CONST_INTEGER
%type <float_const> CONST_FLOAT
%type <char_const> CONST_CHARACTER
%type <int_const> CONST_BOOL

/* Типы нетерминалов: подпрограммы и объявления */
%type <item> item
%type <item> func_declaration
%type <item> proc_declaration
%type <item> func_implementation
%type <item> proc_implementation
%type <itemlst> item_list
%type <decl_lst> declaration_list_empty
%type <decl_lst> decl_body_list
%type <decl> declaration
%type <decl> type_declaration
%type <decl> var_declaration
%type <decl> constant_declaration
%type <decl> param_declaration
%type <decl> record_field_declaration
%type <decl_lst> record_field_list
%type <var_lst> var_list
%type <param_lst> func_param_list

/* Типы нетерминалов: операторы */
%type <stmt_lst> stmt_list
%type <stmt> stmt
%type <stmt> return_stmt
%type <stmt> procedure_call_stmt
%type <stmt> loop_stmt
%type <stmt> for_stmt
%type <stmt> while_stmt
%type <stmt> simple_loop_stmt
%type <stmt> exit_stmt
%type <stmt> if_stmt
%type <stmt> assignment_stmt
%type <stmt> raise_stmt
%type <els_stmt> else_stmt
%type <elsf_stmt> elsif_stmt
%type <elsf_lst_stmt> elsif_stmt_list

/* Типы нетерминалов: выражения, case, исключения */
%type <expr> expression
%type <expr> logical_and_expression
%type <expr> logical_or_expression
%type <expr> logical_xor_expression
%type <expr> nonlogical_expression
%type <expr_list> positional_argument_list
%type <expr_list> named_argument_list
%type <expr_list> argument_list
%type <expr_list> aggregate_list
%type <expr_list> positional_aggregate_list
%type <expr> named_argument
%type <expr> primary_expression
%type <expr> postfix_expression
%type <rng> range
%type <array_index> array_index
%type <array_indexes> array_index_list
%type <array_indexes> unconstrained_array_index_list
%type <exception_handlers> exception_part_empty
%type <exception_handlers> exception_part
%type <exception_handlers> exception_handler_list
%type <stmt_lst> exception_handler
%type <v_type> var_type
%type <v_type> array_type_definition
%type <stmt> case_stmt
%type <stmt_lst> case_alternative_list
%type <stmt_lst> case_alternative
%type <stmt_lst> case_regular_list
%type <stmt_lst> case_others
%type <stmt> block_statement

%start program

%%

/* Вся программа */
program:
      context_list item_list   { $$ = global_program = new ProgramNode($2); }
    ;
    
/* Строки with/use в начале */
context_list:
      %empty
    | context_list context_item
    ;

context_item:
      WITH dotted_name ';'
        { /* Подключение контекста. */ }
    | USE dotted_name ';'
        { /* Подключение контекста. */ }
    | pragma_item
    ;

/* Директива pragma */
pragma_item:
      PRAGMA ID ';'
        {
            /* Прагма без аргументов. */
        }
    | PRAGMA ID '(' argument_list ')' ';'
        {
            /* Прагма с аргументами. */
        }
    ;

/* Имя пакета через точку */
dotted_name:
      ID
        { $$ = new string(*$1); }
    | dotted_name '.' ID
        { $$ = new string(*$1 + "." + *$3); }
    ;

/* Список подпрограмм */
item_list : item {$$ = new ItemListNode($1);}
         | item_list item  { $$ = ItemListNode::Append($1, $2); }
         ;

/* Подпрограмма */
item: func_declaration {$$ = $1;}
    | proc_declaration {$$ = $1;}
    | func_implementation {$$ = $1;}
    | proc_implementation {$$ = $1;}
    ;

/* Объявление функции без тела */
func_declaration: FUNCTION ID '(' func_param_list ')' RETURN var_type ';' {$$ = new SubProgramItemNode(SubProgramItemNode::func_dec, $2, $4, $7, NULL, NULL);}
                | FUNCTION ID RETURN var_type ';' {$$ = new SubProgramItemNode(SubProgramItemNode::func_dec, $2, NULL, $4, NULL, NULL);}
                ;

/* Объявление процедуры без тела */
proc_declaration: PROCEDURE ID '(' func_param_list ')' ';' {$$ = new SubProgramItemNode(SubProgramItemNode::proc_dec, $2, $4, NULL, NULL, NULL);}
                | PROCEDURE ID ';' {$$ = new SubProgramItemNode(SubProgramItemNode::proc_dec, $2, NULL, NULL, NULL, NULL);}
                ;

/* Функция с телом */
func_implementation:
      FUNCTION ID '(' func_param_list ')' RETURN var_type
      IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty
      END ID ';'
        {
            $$ = new SubProgramItemNode(
                SubProgramItemNode::func_imp, $2, $4, $7, $9, $11);
            $$->exception_handlers = $12;
        }
    | FUNCTION ID RETURN var_type
      IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty
      END ID ';'
        {
            $$ = new SubProgramItemNode(
                SubProgramItemNode::func_imp, $2, NULL, $4, $6, $8);
            $$->exception_handlers = $9;
        }
    ;

/* Процедура с телом */
proc_implementation:
      PROCEDURE ID '(' func_param_list ')'
      IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty
      END ID ';'
        {
            $$ = new SubProgramItemNode(
                SubProgramItemNode::proc_imp, $2, $4, NULL, $7, $9);
            $$->exception_handlers = $10;
        }
    | PROCEDURE ID
      IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty
      END ID ';'
        {
            $$ = new SubProgramItemNode(
                SubProgramItemNode::proc_imp, $2, NULL, NULL, $4, $6);
            $$->exception_handlers = $7;
        }
    ;

/* Раздел объявлений, может быть пустым */
declaration_list_empty:
      %empty          { $$ = 0; }
    | decl_body_list       { $$ = $1; }
    ;

/* Объявления, вложенные подпрограммы и прагмы */
decl_body_list:
      declaration ';'
        {
            $$ = new DeclarationListNode($1);
        }
    | item
        {
            $$ = new DeclarationListNode(
                DeclarationNode::SubProgramDeclaration($1));
        }
    | pragma_item
        {
            /* Прагма распознана, отдельный узел AST пока не создаём. */
            $$ = nullptr;
        }
    | decl_body_list declaration ';'
        {
            if ($1)
                $$ = DeclarationListNode::Append($1, $2);
            else
                $$ = new DeclarationListNode($2);
        }
    | decl_body_list item
        {
            DeclarationNode* node =
                DeclarationNode::SubProgramDeclaration($2);

            if ($1)
                $$ = DeclarationListNode::Append($1, node);
            else
                $$ = new DeclarationListNode(node);
        }
    | decl_body_list pragma_item
        {
            /* Прагма не добавляется в список объявлений. */
            $$ = $1;
        }
    ;

/* Тип или переменная */
declaration: type_declaration { $$ = $1; }
            | var_declaration { $$ = $1; }
            | constant_declaration { $$ = $1; }
            ;

/* Определение массива */
array_type_definition:
      ARRAY '(' array_index_list ')' OF var_type
        {
            $$ = new TypeNode(TypeNode::array_);
            $$->indexes = $3;
            $$->element_type = $6;
        }
    | ARRAY '(' unconstrained_array_index_list ')' OF var_type
        {
            $$ = new TypeNode(TypeNode::array_);
            $$->indexes = $3;
            $$->element_type = $6;
        }
    ;

/* Объявление типа или подтипа */
type_declaration:
      TYPE ID IS array_type_definition
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, nullptr, $4);
        }
    | TYPE ID IS '(' enum_id_list ')'
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, nullptr, nullptr);
        }
    | TYPE ID IS RANGE range
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, $5, nullptr);
        }
    | TYPE ID IS RECORD record_field_list END RECORD
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, nullptr, nullptr);
            $$->record_fields = $5;
        }
    | TYPE ID IS NULL_STMT RECORD
    {
        $$ = DeclarationNode::TypeDeclaration(
            DeclarationNode::type_dec, $2, nullptr, nullptr);
    }
    | SUBTYPE ID IS var_type
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, nullptr, $4);
        }
    | SUBTYPE ID IS var_type RANGE range
        {
            $$ = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, $2, $6, $4);
        }
    ;

/* Дискретный подтип */
discrete_subtype_mark:
      INTEGER       { }
    | BOOLEAN       { }
    | CHARACTER     { }
    | dotted_name   { }
    ;

/* Список размерностей массива */
array_index_list:
      array_index
        { $$ = new ArrayIndexListNode($1); }
    | array_index_list ',' array_index
        { $$ = ArrayIndexListNode::Append($1, $3); }
    ;

/* Список размерностей неограниченного массива */
unconstrained_array_index_list:
      discrete_subtype_mark RANGE '<' '>'
        {
            $$ = new ArrayIndexListNode(
                new ArrayIndexNode(nullptr, nullptr));
        }
    | unconstrained_array_index_list ',' discrete_subtype_mark RANGE '<' '>'
        {
            $$ = ArrayIndexListNode::Append(
                $1, new ArrayIndexNode(nullptr, nullptr));
        }
    ;

/* Описание одной размерности массива */
array_index:
      range
        { $$ = new ArrayIndexNode(nullptr, $1); }
    | discrete_subtype_mark
        { $$ = new ArrayIndexNode(nullptr, nullptr); }
    | discrete_subtype_mark RANGE range
        { $$ = new ArrayIndexNode(nullptr, $3); }
    ;


/* Список элементов перечисления */
enum_id_list:
      ID
    | CONST_CHARACTER
    | enum_id_list ',' ID
    | enum_id_list ',' CONST_CHARACTER
    ;

/* Поля записи */
record_field_list:
      record_field_declaration ';'
        { $$ = new DeclarationListNode($1); }
    | record_field_list record_field_declaration ';'
        { $$ = DeclarationListNode::Append($1, $2); }
    ;

/* Объявление обычной переменной */
var_declaration:
      var_list ':' STRING '(' range ')'
        {
            $$ = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec,
                $1,
                new TypeNode(TypeNode::const_string)
            );
            $$->rng = $5;
        }
    | var_list ':' STRING '(' range ')' ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec,
                $1,
                new TypeNode(TypeNode::const_string),
                $8
            );
            $$->rng = $5;
        }
    | var_list ':' var_type
        {
            $$ = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, $1, $3);
        }
    | var_list ':' var_type ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $3, $5);
        }
    | var_list ':' array_type_definition
        {
            $$ = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, $1, $3);
        }
    | var_list ':' array_type_definition ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $3, $5);
        }
		    | var_list ':' var_type RANGE range
        {
            $$ = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, $1, $3);
            $$->rng = $5;
        }
    | var_list ':' var_type RANGE range ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $3, $7);
            $$->rng = $5;
        }
    ;

constant_declaration:
      var_list ':' CONSTANT var_type ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $4, $6);
            $$->is_constant = true;
        }
    | var_list ':' CONSTANT STRING '(' range ')' ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec,
                $1,
                new TypeNode(TypeNode::const_string),
                $9
            );
            $$->rng = $6;
            $$->is_constant = true;
        }
    | var_list ':' CONSTANT array_type_definition ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $4, $6);
            $$->is_constant = true;
        }
    | var_list ':' CONSTANT var_type RANGE range ASSIGNMENT expression
        {
            $$ = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, $1, $4, $8);
            $$->rng = $6;
            $$->is_constant = true;
        }
    ;

/* Объявление параметра подпрограммы */
param_declaration:
      var_list ':' var_type
        {
            $$ = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, $1, $3);
            $$->param_mode = DeclarationNode::mode_in;
        }
    | var_list ':' IN var_type
        {
            $$ = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, $1, $4);
            $$->param_mode = DeclarationNode::mode_in;
        }
    | var_list ':' OUT var_type
        {
            $$ = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, $1, $4);
            $$->param_mode = DeclarationNode::mode_out;
        }
    | var_list ':' IN OUT var_type
        {
            $$ = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, $1, $5);
            $$->param_mode = DeclarationNode::mode_in_out;
        }
    ;

/* Объявление поля записи */
record_field_declaration:
      var_list ':' var_type
        { $$ = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, $1, $3); }
    | var_list ':' var_type ASSIGNMENT expression
        { $$ = DeclarationNode::VarDeclarationAssignment(DeclarationNode::var_dec, $1, $3, $5); }
    ;

/* Список имён через запятую */
var_list : ID { $$ = new VarListNode($1);}
         | var_list ',' ID  { $$ = VarListNode::Append($1, $3); }
         ;

/* Параметры подпрограммы через ; */
func_param_list: param_declaration
                  { $$ = new FuncParamListNode($1); }
               | func_param_list ';' param_declaration
                  { $$ = FuncParamListNode::Append($1, $3); }
               ;


/* Непустой список операторов */
stmt_list : stmt { $$ = new StmtListNode($1); }
          | stmt_list stmt { $$ = StmtListNode::Append($1, $2); }
          ;

/* Вызов процедуры */
procedure_call_stmt:
    postfix_expression ';'
    {
        $$ = StmtNode::StmtFromCallExpr($1);
    }
    ;

/* Оператор */
stmt:
      return_stmt { $$ = $1; }
    | loop_stmt { $$ = $1; }
    | if_stmt { $$ = $1; }
    | exit_stmt { $$ = $1; }
    | assignment_stmt { $$ = $1; }
    | case_stmt { $$ = $1; }
    | procedure_call_stmt { $$ = $1; }
    | raise_stmt { $$ = $1; }
    | block_statement { $$ = $1; }
    | NULL_STMT ';'
    {
        $$ = nullptr;
    }
    ;

raise_stmt:
      RAISE ID ';'
        {
            $$ = StmtNode::StmtFromRaise($2);
        }
    | RAISE ';'
        {
            $$ = StmtNode::StmtFromRaise(nullptr);
        }
    ;

/* Вложенный блок операторов */
block_statement:
      BEGIN_TOKEN stmt_list exception_part_empty END ';'
        {
            $$ = nullptr;
        }
    | DECLARE declaration_list_empty
      BEGIN_TOKEN stmt_list exception_part_empty END ';'
        {
            $$ = nullptr;
        }
    ;

/* return */
return_stmt : RETURN expression ';' {$$ = StmtNode:: StmtFromReturn ($2);}
            | RETURN ';' {$$ = StmtNode:: StmtFromReturn (NULL);}
            ;

/* Цикл любого вида, в том числе именованный */
loop_stmt:
      while_stmt { $$ = $1; }
    | for_stmt { $$ = $1; }
    | simple_loop_stmt { $$ = $1; }
    | ID ':' while_stmt { $$ = $3; }
    | ID ':' for_stmt { $$ = $3; }
    | ID ':' simple_loop_stmt { $$ = $3; }
    ;

/* for по диапазону или типу */
for_stmt:
      FOR ID IN range LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, $4, $6);
        }
    | FOR ID IN expression LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, NULL, $6);
        }
    | FOR ID IN REVERSE range LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, $5, $7);
        }
    | FOR ID IN REVERSE expression LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, NULL, $7);
        }
    | FOR ID IN range LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, $4, $6);
        }
    | FOR ID IN expression LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, NULL, $6);
        }
    | FOR ID IN REVERSE range LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, $5, $7);
        }
    | FOR ID IN REVERSE expression LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromForLoop($2, NULL, $7);
        }
    ;
/* while */
while_stmt:
      WHILE expression LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromWhileLoop($2, $4);
        }
    | WHILE expression LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromWhileLoop($2, $4);
        }
    ;

/* Простой loop */
simple_loop_stmt:
      LOOP stmt_list END LOOP ';'
        {
            $$ = StmtNode::StmtFromSimpleLoop($2);
        }
    | LOOP stmt_list END LOOP ID ';'
        {
            $$ = StmtNode::StmtFromSimpleLoop($2);
        }
    ;

/* exit, с условием или без, с именем цикла или без */
exit_stmt:
      EXIT ';'
        {
            $$ = StmtNode::StmtFromExit(NULL);
        }
    | EXIT WHEN expression ';'
        {
            $$ = StmtNode::StmtFromExit($3);
        }
    | EXIT ID ';'
        {
            $$ = StmtNode::StmtFromExit(NULL);
        }
    | EXIT ID WHEN expression ';'
        {
            $$ = StmtNode::StmtFromExit($4);
        }
    ;

/* if с elsif и без */
if_stmt: IF expression THEN stmt_list elsif_stmt_list else_stmt END IF ';'  {$$ = StmtNode:: StmtFromIfWithElsif ($2, $4, $5, $6);}
        | IF expression THEN stmt_list else_stmt END IF ';'       {$$ = StmtNode:: StmtFromIf ($2, $4, $5);}
        ;

/* case */
case_stmt:
      CASE expression IS case_alternative_list END CASE ';'
        { $$ = StmtNode::StmtFromCase($2, $4); }
    ;


/* Полный список ветвей case */
case_alternative_list:
      case_regular_list
        { $$ = $1; }
    | case_regular_list case_others
        {
            if ($1 && $2) {
                for (auto stmt : *$2->stmts) {
                    $1->stmts->push_back(stmt);
                }
                $$ = $1;
            } else {
                $$ = $1 ? $1 : $2;
            }
        }
    | case_others
        { $$ = $1; }
    ;

/* Список обычных ветвей case без others */
case_regular_list:
      case_alternative
        { $$ = $1; }
    | case_regular_list case_alternative
        {
            if ($1 && $2) {
                for (auto stmt : *$2->stmts) {
                    $1->stmts->push_back(stmt);
                }
                $$ = $1;
            } else {
                $$ = $1 ? $1 : $2;
            }
        }
    ;

/* Обычная ветвь case */
case_alternative:
      WHEN choice_list ARROW stmt_list
        { $$ = $4; }
    ;

/* Последняя ветвь case */
case_others:
      WHEN OTHERS ARROW stmt_list
        { $$ = $4; }
    ;

/* Необязательная часть обработки исключений.
   Используется только в теле подпрограммы. */
exception_part_empty:
      %empty
        { $$ = nullptr; }
    | exception_part
        { $$ = $1; }
    ;

/* Блок exception */
exception_part:
      EXCEPTION exception_handler_list
        { $$ = $2; }
    ;

/* Список обработчиков исключений */
exception_handler_list:
      exception_handler
        { $$ = new ExceptionHandlerListNode($1); }
    | exception_handler_list exception_handler
        { $$ = ExceptionHandlerListNode::Append($1, $2); }
    ;

/* Один обработчик исключения */
exception_handler:
      WHEN choice_list ARROW stmt_list
        { $$ = $4; }
    | WHEN OTHERS ARROW stmt_list
        { $$ = $4; }
    ;

/* Варианты в when через | */
choice_list:
      expression { /* Вариант выбора. */ }
    | range { /* Диапазон выбора. */ }
    | choice_list '|' expression { /* Следующий вариант выбора. */ }
    | choice_list '|' range { /* Следующий диапазон выбора. */ }
    ;

/* Список ветвей elsif */
elsif_stmt_list: elsif_stmt { $$ = new ElsifStmtListNode($1); }
                | elsif_stmt_list elsif_stmt { $$ = ElsifStmtListNode::Append($1, $2); }
                ;

/* Одна ветвь elsif */
elsif_stmt: ELSIF expression THEN stmt_list      { $$ = new ElsifStmtNode($2, $4); }
          ;

/* else, необязательный */
else_stmt:     %empty  { $$ = 0; }
         | ELSE stmt_list     { $$ = new ElseStmtNode($2); }
         ;

/* Присваивание */
assignment_stmt:
    expression ASSIGNMENT expression ';'
    {
        $$ = StmtNode::StmtFromAssigment($1, $3);
    }
;


/* Список аргументов */
argument_list:
            positional_argument_list
            {
                $$ = $1;
            }
          | named_argument_list
            {
                $$ = $1;
            }
          | positional_argument_list ',' named_argument_list
            {
                $$ = $1;

                for (auto arg : *$3->exprs)
                    ExprListNode::Append($$, arg);
            }
          ;

/* Позиционные аргументы */
positional_argument_list:
      expression
        {
            $$ = new ExprListNode($1);
        }
    | positional_argument_list ',' expression
        {
            $$ = ExprListNode::Append($1, $3);
        }
    ;

/* Именованные аргументы */
named_argument_list:
      named_argument
        {
            $$ = new ExprListNode($1);
        }
    | named_argument_list ',' named_argument
        {
            $$ = ExprListNode::Append($1, $3);
        }
    ;

/* Именованный аргумент */
named_argument:
      ID ARROW expression
        {
            $$ = ExprNode::ExprFromNamedArgument($1, $3);
        }
    ;

/* Выражения */
expression:
      nonlogical_expression
        { $$ = $1; }
    | logical_and_expression
        { $$ = $1; }
    | logical_or_expression
        { $$ = $1; }
    | logical_xor_expression
        { $$ = $1; }
    ;

logical_and_expression:
      nonlogical_expression AND nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_and_expr, $1, $3);
        }
    | logical_and_expression AND nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_and_expr, $1, $3);
        }
    ;

logical_or_expression:
      nonlogical_expression OR nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_or_expr, $1, $3);
        }
    | logical_or_expression OR nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_or_expr, $1, $3);
        }
    ;

logical_xor_expression:
      nonlogical_expression XOR nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_xor_expr, $1, $3);
        }
    | logical_xor_expression XOR nonlogical_expression
        {
            $$ = ExprNode::ExprOperation(
                ExprNode::expr_xor_expr, $1, $3);
        }
    ;

/* Арифметические операции и сравнения */
nonlogical_expression:
      postfix_expression
        { $$ = $1; }
    | nonlogical_expression '+' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_plus_expr, $1, $3); }
    | nonlogical_expression '-' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_minus_expr, $1, $3); }
    | nonlogical_expression '*' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_mult_expr, $1, $3); }
    | nonlogical_expression '/' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_div_expr, $1, $3); }
    | nonlogical_expression MOD nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_mod_expr, $1, $3); }
    | nonlogical_expression REM nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_rem_expr, $1, $3); }
    | nonlogical_expression '>' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_more_expr, $1, $3); }
    | nonlogical_expression '<' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_less_expr, $1, $3); }
    | nonlogical_expression MORE_OR_EQUAL nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_more_equal_expr, $1, $3); }
    | nonlogical_expression LESS_OR_EQUAL nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_less_equal_expr, $1, $3); }
    | nonlogical_expression '=' nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_equal_expr, $1, $3); }
    | nonlogical_expression NOT_EQUAL nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_not_equal_expr, $1, $3); }
    | NOT nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::not_expr, $2, NULL); }
    | ABS nonlogical_expression
        { $$ = ExprNode::ExprOperation(ExprNode::expr_abs_expr, $2, NULL); }
    | '-' nonlogical_expression %prec UMINUS
        { $$ = ExprNode::ExprOperation(ExprNode::uminus_expr, $2, NULL); }
    | '+' nonlogical_expression %prec UMINUS
        { $$ = $2; }
    ;

/* Первичные выражения */
primary_expression:
      CONST_BOOL
        { $$ = ExprNode::ExprFromBoolConst(ExprNode::const_bool, $1); }
    | CONST_CHARACTER
        { $$ = ExprNode::ExprFromCharConst(ExprNode::const_character, $1); }
    | CONST_STRING
        { $$ = ExprNode::ExprFromStringConst(ExprNode::const_string, $1); }
    | CONST_INTEGER
        { $$ = ExprNode::ExprFromIntConst(ExprNode::const_integer, $1); }
    | CONST_FLOAT
        { $$ = ExprNode::ExprFromFloatConst(ExprNode::const_float, $1); }
    | ID
        { $$ = ExprNode::ExprFromId(ExprNode::id_, $1); }

    /* Преобразования типов */
    | INTEGER '(' expression ')'
        {
            $$ = ExprNode::ExprFromTypeConversion(
                new string("Integer"), $3);
        }
    | FLOAT '(' expression ')'
        {
            $$ = ExprNode::ExprFromTypeConversion(
                new string("Float"), $3);
        }
    | BOOLEAN '(' expression ')'
        {
            $$ = ExprNode::ExprFromTypeConversion(
                new string("Boolean"), $3);
        }
    | CHARACTER '(' expression ')'
        {
            $$ = ExprNode::ExprFromTypeConversion(
                new string("Character"), $3);
        }
    | STRING '(' expression ')'
        {
            $$ = ExprNode::ExprFromTypeConversion(
                new string("String"), $3);
        }

    /* Квалифицированное выражение T'(Expression) */
    | postfix_expression '\'' '(' expression ')'
    {
        $$ = ExprNode::ExprFromQualifiedExpr($1->Name, $4);
    }

    /* Скобки */
    | '(' expression ')'
        {
            $$ = $2;
        }
    | '(' aggregate_list ')'
        {
            $$ = ExprNode::ExprFromExprLiteral(ExprNode::literal, $2);
        }
;

/* Postfix-операции: могут объединяться в цепочки */
postfix_expression:
      primary_expression
        { $$ = $1; }

    /* Вызов функции или индексация массива */
    | postfix_expression '(' argument_list ')'
        {
            $$ = ExprNode::ExprFromApply($1, $3);
        }

    /* Доступ к полю записи */
    | postfix_expression '.' ID
        {
            $$ = ExprNode::ExprFromFieldAccess($1, $3);
        }

    /* Атрибуты: T'Val, T'First, T'Last и т.д. */
    | postfix_expression '\'' ID
        {
            $$ = ExprNode::ExprFromAttribute($1, $3);
        }
    | postfix_expression '\'' RANGE
    {
        $$ = ExprNode::ExprFromAttribute(
            $1, new std::string("Range"));
    }
;


aggregate_list:
      positional_aggregate_list
      {
          $$ = $1;
      }
    | named_argument_list
      {
          $$ = $1;
      }
    | expression ',' named_argument_list
      {
          $$ = new ExprListNode($1);

          for (auto arg : *$3->exprs)
              ExprListNode::Append($$, arg);
      }
    | positional_aggregate_list ',' named_argument_list
      {
          $$ = $1;

          for (auto arg : *$3->exprs)
              ExprListNode::Append($$, arg);
      }
    ;

/* Список позиционных компонентов агрегата */
positional_aggregate_list:
      expression ',' expression
      {
          $$ = new ExprListNode($1);
          $$ = ExprListNode::Append($$, $3);
      }
    | positional_aggregate_list ',' expression
      {
          $$ = ExprListNode::Append($1, $3);
      }
    ;


/* Диапазон a .. b */
range:
    expression DOUBLE_DOT expression
    {
        $$ = new RangeNode($1, $3);
    }

/* Тип переменной */
var_type: INTEGER { $$ = new TypeNode(TypeNode::const_integer); }
    | BOOLEAN { $$ = new TypeNode(TypeNode::const_bool); }
    | FLOAT { $$ = new TypeNode(TypeNode::const_float); }
    | CHARACTER { $$ = new TypeNode(TypeNode::const_character); }
    | STRING { $$ = new TypeNode(TypeNode::const_string); }
    | ID { $$ = new TypeNode(TypeNode::id_,$1); }
    ;

%%