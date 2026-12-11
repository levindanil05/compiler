/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 7 "parser/pars.y"

#include <stdio.h>
#include <stdlib.h>
#include "class_nodes.h"
void yyerror(char const* s);
extern int yylex(void);
ProgramNode* global_program;

#line 80 "pars.tab.cpp"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "pars.tab.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INTEGER = 3,                    /* INTEGER  */
  YYSYMBOL_BOOLEAN = 4,                    /* BOOLEAN  */
  YYSYMBOL_FLOAT = 5,                      /* FLOAT  */
  YYSYMBOL_CHARACTER = 6,                  /* CHARACTER  */
  YYSYMBOL_STRING = 7,                     /* STRING  */
  YYSYMBOL_WHILE = 8,                      /* WHILE  */
  YYSYMBOL_FOR = 9,                        /* FOR  */
  YYSYMBOL_IN = 10,                        /* IN  */
  YYSYMBOL_OF = 11,                        /* OF  */
  YYSYMBOL_LOOP = 12,                      /* LOOP  */
  YYSYMBOL_IF = 13,                        /* IF  */
  YYSYMBOL_THEN = 14,                      /* THEN  */
  YYSYMBOL_ELSIF = 15,                     /* ELSIF  */
  YYSYMBOL_ELSE = 16,                      /* ELSE  */
  YYSYMBOL_ASSIGNMENT = 17,                /* ASSIGNMENT  */
  YYSYMBOL_ARRAY = 18,                     /* ARRAY  */
  YYSYMBOL_TYPE = 19,                      /* TYPE  */
  YYSYMBOL_ID = 20,                        /* ID  */
  YYSYMBOL_CONST_STRING = 21,              /* CONST_STRING  */
  YYSYMBOL_CONST_INTEGER = 22,             /* CONST_INTEGER  */
  YYSYMBOL_CONST_FLOAT = 23,               /* CONST_FLOAT  */
  YYSYMBOL_CONST_CHARACTER = 24,           /* CONST_CHARACTER  */
  YYSYMBOL_CONST_BOOL = 25,                /* CONST_BOOL  */
  YYSYMBOL_RANGE = 26,                     /* RANGE  */
  YYSYMBOL_NULL_STMT = 27,                 /* NULL_STMT  */
  YYSYMBOL_EXIT = 28,                      /* EXIT  */
  YYSYMBOL_WHEN = 29,                      /* WHEN  */
  YYSYMBOL_RAISE = 30,                     /* RAISE  */
  YYSYMBOL_FUNCTION = 31,                  /* FUNCTION  */
  YYSYMBOL_PROCEDURE = 32,                 /* PROCEDURE  */
  YYSYMBOL_IS = 33,                        /* IS  */
  YYSYMBOL_RETURN = 34,                    /* RETURN  */
  YYSYMBOL_BEGIN_TOKEN = 35,               /* BEGIN_TOKEN  */
  YYSYMBOL_END = 36,                       /* END  */
  YYSYMBOL_37_ = 37,                       /* ','  */
  YYSYMBOL_DOUBLE_DOT = 38,                /* DOUBLE_DOT  */
  YYSYMBOL_39_ = 39,                       /* ':'  */
  YYSYMBOL_40_ = 40,                       /* ';'  */
  YYSYMBOL_WITH = 41,                      /* WITH  */
  YYSYMBOL_USE = 42,                       /* USE  */
  YYSYMBOL_RECORD = 43,                    /* RECORD  */
  YYSYMBOL_CONSTANT = 44,                  /* CONSTANT  */
  YYSYMBOL_CASE = 45,                      /* CASE  */
  YYSYMBOL_EXCEPTION = 46,                 /* EXCEPTION  */
  YYSYMBOL_OTHERS = 47,                    /* OTHERS  */
  YYSYMBOL_OUT = 48,                       /* OUT  */
  YYSYMBOL_ARROW = 49,                     /* ARROW  */
  YYSYMBOL_PRAGMA = 50,                    /* PRAGMA  */
  YYSYMBOL_DECLARE = 51,                   /* DECLARE  */
  YYSYMBOL_SUBTYPE = 52,                   /* SUBTYPE  */
  YYSYMBOL_REVERSE = 53,                   /* REVERSE  */
  YYSYMBOL_AND = 54,                       /* AND  */
  YYSYMBOL_OR = 55,                        /* OR  */
  YYSYMBOL_XOR = 56,                       /* XOR  */
  YYSYMBOL_57_ = 57,                       /* '>'  */
  YYSYMBOL_58_ = 58,                       /* '<'  */
  YYSYMBOL_MORE_OR_EQUAL = 59,             /* MORE_OR_EQUAL  */
  YYSYMBOL_LESS_OR_EQUAL = 60,             /* LESS_OR_EQUAL  */
  YYSYMBOL_61_ = 61,                       /* '='  */
  YYSYMBOL_NOT_EQUAL = 62,                 /* NOT_EQUAL  */
  YYSYMBOL_63_ = 63,                       /* '+'  */
  YYSYMBOL_64_ = 64,                       /* '-'  */
  YYSYMBOL_65_ = 65,                       /* '*'  */
  YYSYMBOL_66_ = 66,                       /* '/'  */
  YYSYMBOL_MOD = 67,                       /* MOD  */
  YYSYMBOL_REM = 68,                       /* REM  */
  YYSYMBOL_NOT = 69,                       /* NOT  */
  YYSYMBOL_ABS = 70,                       /* ABS  */
  YYSYMBOL_UMINUS = 71,                    /* UMINUS  */
  YYSYMBOL_72_ = 72,                       /* '('  */
  YYSYMBOL_73_ = 73,                       /* ')'  */
  YYSYMBOL_74_ = 74,                       /* '.'  */
  YYSYMBOL_75_ = 75,                       /* '|'  */
  YYSYMBOL_76_ = 76,                       /* '\''  */
  YYSYMBOL_YYACCEPT = 77,                  /* $accept  */
  YYSYMBOL_program = 78,                   /* program  */
  YYSYMBOL_context_list = 79,              /* context_list  */
  YYSYMBOL_context_item = 80,              /* context_item  */
  YYSYMBOL_pragma_item = 81,               /* pragma_item  */
  YYSYMBOL_dotted_name = 82,               /* dotted_name  */
  YYSYMBOL_item_list = 83,                 /* item_list  */
  YYSYMBOL_item = 84,                      /* item  */
  YYSYMBOL_func_declaration = 85,          /* func_declaration  */
  YYSYMBOL_proc_declaration = 86,          /* proc_declaration  */
  YYSYMBOL_func_implementation = 87,       /* func_implementation  */
  YYSYMBOL_proc_implementation = 88,       /* proc_implementation  */
  YYSYMBOL_declaration_list_empty = 89,    /* declaration_list_empty  */
  YYSYMBOL_decl_body_list = 90,            /* decl_body_list  */
  YYSYMBOL_declaration = 91,               /* declaration  */
  YYSYMBOL_array_type_definition = 92,     /* array_type_definition  */
  YYSYMBOL_type_declaration = 93,          /* type_declaration  */
  YYSYMBOL_discrete_subtype_mark = 94,     /* discrete_subtype_mark  */
  YYSYMBOL_array_index_list = 95,          /* array_index_list  */
  YYSYMBOL_unconstrained_array_index_list = 96, /* unconstrained_array_index_list  */
  YYSYMBOL_array_index = 97,               /* array_index  */
  YYSYMBOL_enum_id_list = 98,              /* enum_id_list  */
  YYSYMBOL_record_field_list = 99,         /* record_field_list  */
  YYSYMBOL_var_declaration = 100,          /* var_declaration  */
  YYSYMBOL_constant_declaration = 101,     /* constant_declaration  */
  YYSYMBOL_param_declaration = 102,        /* param_declaration  */
  YYSYMBOL_record_field_declaration = 103, /* record_field_declaration  */
  YYSYMBOL_var_list = 104,                 /* var_list  */
  YYSYMBOL_func_param_list = 105,          /* func_param_list  */
  YYSYMBOL_stmt_list = 106,                /* stmt_list  */
  YYSYMBOL_procedure_call_stmt = 107,      /* procedure_call_stmt  */
  YYSYMBOL_stmt = 108,                     /* stmt  */
  YYSYMBOL_raise_stmt = 109,               /* raise_stmt  */
  YYSYMBOL_block_statement = 110,          /* block_statement  */
  YYSYMBOL_return_stmt = 111,              /* return_stmt  */
  YYSYMBOL_loop_stmt = 112,                /* loop_stmt  */
  YYSYMBOL_for_stmt = 113,                 /* for_stmt  */
  YYSYMBOL_while_stmt = 114,               /* while_stmt  */
  YYSYMBOL_simple_loop_stmt = 115,         /* simple_loop_stmt  */
  YYSYMBOL_exit_stmt = 116,                /* exit_stmt  */
  YYSYMBOL_if_stmt = 117,                  /* if_stmt  */
  YYSYMBOL_case_stmt = 118,                /* case_stmt  */
  YYSYMBOL_case_alternative_list = 119,    /* case_alternative_list  */
  YYSYMBOL_case_regular_list = 120,        /* case_regular_list  */
  YYSYMBOL_case_alternative = 121,         /* case_alternative  */
  YYSYMBOL_case_others = 122,              /* case_others  */
  YYSYMBOL_exception_part_empty = 123,     /* exception_part_empty  */
  YYSYMBOL_exception_part = 124,           /* exception_part  */
  YYSYMBOL_exception_handler_list = 125,   /* exception_handler_list  */
  YYSYMBOL_exception_handler = 126,        /* exception_handler  */
  YYSYMBOL_choice_list = 127,              /* choice_list  */
  YYSYMBOL_elsif_stmt_list = 128,          /* elsif_stmt_list  */
  YYSYMBOL_elsif_stmt = 129,               /* elsif_stmt  */
  YYSYMBOL_else_stmt = 130,                /* else_stmt  */
  YYSYMBOL_assignment_stmt = 131,          /* assignment_stmt  */
  YYSYMBOL_argument_list = 132,            /* argument_list  */
  YYSYMBOL_positional_argument_list = 133, /* positional_argument_list  */
  YYSYMBOL_named_argument_list = 134,      /* named_argument_list  */
  YYSYMBOL_named_argument = 135,           /* named_argument  */
  YYSYMBOL_expression = 136,               /* expression  */
  YYSYMBOL_logical_and_expression = 137,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 138,    /* logical_or_expression  */
  YYSYMBOL_logical_xor_expression = 139,   /* logical_xor_expression  */
  YYSYMBOL_nonlogical_expression = 140,    /* nonlogical_expression  */
  YYSYMBOL_primary_expression = 141,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 142,       /* postfix_expression  */
  YYSYMBOL_aggregate_list = 143,           /* aggregate_list  */
  YYSYMBOL_positional_aggregate_list = 144, /* positional_aggregate_list  */
  YYSYMBOL_range = 145,                    /* range  */
  YYSYMBOL_var_type = 146                  /* var_type  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1224

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  77
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  70
/* YYNRULES -- Number of rules.  */
#define YYNRULES  219
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  498

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   316


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    76,
      72,    73,    65,    63,    37,    64,    74,    66,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    39,    40,
      58,    61,    57,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,    75,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    38,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    59,
      60,    62,    67,    68,    69,    70,    71
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   209,   209,   214,   215,   219,   221,   223,   228,   232,
     240,   242,   247,   248,   252,   253,   254,   255,   259,   260,
     264,   265,   270,   278,   290,   298,   310,   311,   316,   320,
     325,   330,   337,   347,   355,   356,   357,   362,   368,   378,
     383,   388,   393,   399,   404,   409,   418,   419,   420,   421,
     426,   428,   434,   439,   448,   450,   452,   459,   460,   461,
     462,   467,   469,   475,   484,   494,   499,   504,   509,   514,
     520,   529,   535,   546,   552,   563,   568,   573,   578,   587,
     589,   594,   595,   599,   601,   607,   608,   613,   621,   622,
     623,   624,   625,   626,   627,   628,   629,   630,   637,   641,
     649,   653,   661,   662,   667,   668,   669,   670,   671,   672,
     677,   681,   685,   689,   693,   697,   701,   705,   712,   716,
     724,   728,   736,   740,   744,   748,   755,   756,   761,   768,
     770,   781,   787,   789,   804,   810,   817,   819,   825,   831,
     833,   839,   841,   847,   848,   849,   850,   854,   855,   859,
     863,   864,   869,   878,   882,   886,   897,   901,   909,   913,
     921,   929,   931,   933,   935,   940,   945,   953,   958,   966,
     971,   980,   982,   984,   986,   988,   990,   992,   994,   996,
     998,  1000,  1002,  1004,  1006,  1008,  1010,  1012,  1018,  1020,
    1022,  1024,  1026,  1028,  1032,  1037,  1042,  1047,  1052,  1059,
    1065,  1069,  1077,  1081,  1087,  1093,  1097,  1106,  1110,  1114,
    1121,  1132,  1137,  1146,  1152,  1153,  1154,  1155,  1156,  1157
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "INTEGER", "BOOLEAN",
  "FLOAT", "CHARACTER", "STRING", "WHILE", "FOR", "IN", "OF", "LOOP", "IF",
  "THEN", "ELSIF", "ELSE", "ASSIGNMENT", "ARRAY", "TYPE", "ID",
  "CONST_STRING", "CONST_INTEGER", "CONST_FLOAT", "CONST_CHARACTER",
  "CONST_BOOL", "RANGE", "NULL_STMT", "EXIT", "WHEN", "RAISE", "FUNCTION",
  "PROCEDURE", "IS", "RETURN", "BEGIN_TOKEN", "END", "','", "DOUBLE_DOT",
  "':'", "';'", "WITH", "USE", "RECORD", "CONSTANT", "CASE", "EXCEPTION",
  "OTHERS", "OUT", "ARROW", "PRAGMA", "DECLARE", "SUBTYPE", "REVERSE",
  "AND", "OR", "XOR", "'>'", "'<'", "MORE_OR_EQUAL", "LESS_OR_EQUAL",
  "'='", "NOT_EQUAL", "'+'", "'-'", "'*'", "'/'", "MOD", "REM", "NOT",
  "ABS", "UMINUS", "'('", "')'", "'.'", "'|'", "'\\''", "$accept",
  "program", "context_list", "context_item", "pragma_item", "dotted_name",
  "item_list", "item", "func_declaration", "proc_declaration",
  "func_implementation", "proc_implementation", "declaration_list_empty",
  "decl_body_list", "declaration", "array_type_definition",
  "type_declaration", "discrete_subtype_mark", "array_index_list",
  "unconstrained_array_index_list", "array_index", "enum_id_list",
  "record_field_list", "var_declaration", "constant_declaration",
  "param_declaration", "record_field_declaration", "var_list",
  "func_param_list", "stmt_list", "procedure_call_stmt", "stmt",
  "raise_stmt", "block_statement", "return_stmt", "loop_stmt", "for_stmt",
  "while_stmt", "simple_loop_stmt", "exit_stmt", "if_stmt", "case_stmt",
  "case_alternative_list", "case_regular_list", "case_alternative",
  "case_others", "exception_part_empty", "exception_part",
  "exception_handler_list", "exception_handler", "choice_list",
  "elsif_stmt_list", "elsif_stmt", "else_stmt", "assignment_stmt",
  "argument_list", "positional_argument_list", "named_argument_list",
  "named_argument", "expression", "logical_and_expression",
  "logical_or_expression", "logical_xor_expression",
  "nonlogical_expression", "primary_expression", "postfix_expression",
  "aggregate_list", "positional_aggregate_list", "range", "var_type", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-243)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-11)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -243,     6,   164,  -243,    10,    26,   101,   101,   147,  -243,
    -243,   215,  -243,  -243,  -243,  -243,  -243,   -31,    -8,  -243,
     -18,    21,    70,  -243,   177,   152,    88,  -243,   152,  -243,
     170,  -243,  -243,  1104,  -243,  -243,  -243,  -243,  -243,  -243,
      -9,  -243,  -243,    89,     3,   173,   178,  -243,  -243,   189,
      88,   196,  -243,  -243,  -243,   179,    54,  -243,   192,   203,
     204,   206,   207,   220,  -243,  -243,  -243,  -243,  -243,  1114,
    1114,  1114,  1114,  1104,   201,   240,   243,  -243,  -243,   227,
     231,   226,  1156,  -243,   184,    88,  -243,   271,    32,   152,
     258,   260,   263,   894,  -243,  -243,   259,  -243,   141,   199,
    1114,  1114,  1114,  1114,  1114,  1114,  -243,  -243,  -243,  -243,
    -243,   243,   -14,   230,   264,   262,  1104,   284,  1114,  1114,
    1114,  1114,  1114,  1114,  1114,  1114,  1114,  1114,  1114,  1114,
    1114,  1114,  1114,  1114,  1114,  1114,  1104,   285,    -7,   274,
    -243,    93,   177,  -243,  -243,   177,     2,   177,  1114,   286,
     894,  1114,   273,   270,   135,   130,   397,   894,  1114,    88,
     523,  -243,  -243,  -243,  -243,  -243,  -243,  -243,  -243,  -243,
    -243,  -243,  -243,  -243,   299,    13,  -243,   246,   247,   197,
     304,   193,    88,  -243,   249,   251,   254,   261,   267,  -243,
    1104,  -243,  -243,  1104,  -243,   243,  -243,   220,  -243,   391,
     391,   391,   391,   391,   391,  1088,  1088,  1088,  1088,  1088,
    1088,   185,   185,  -243,  -243,  -243,  -243,   268,  -243,  -243,
    -243,  1114,   894,   177,  -243,  -243,   202,  1114,   288,   152,
      66,  -243,   306,   321,   326,   576,   323,   229,  -243,    76,
    1114,  -243,   302,  -243,  -243,   305,   523,   313,   314,   310,
    -243,   312,  -243,  1114,  -243,  1114,  1137,   281,   337,   195,
    1114,  1114,  1114,   322,  -243,  -243,  -243,  -243,  -243,   243,
    -243,   243,  -243,  -243,   283,   523,  -243,    88,  -243,   320,
    -243,  -243,   -15,   319,   228,  -243,  -243,    11,  1114,   894,
     927,   348,   894,  -243,  -243,  -243,  1114,  -243,   324,  -243,
    -243,   329,   333,   894,   964,   310,  -243,   346,   327,   295,
     192,   203,   206,   -11,   297,   343,    41,    51,  -243,  -243,
    1114,  1114,  1114,  1114,  -243,  -243,   356,   894,  -243,   338,
     340,  1114,   334,   336,  -243,   177,   119,  -243,  -243,   629,
    1114,    -4,   366,   133,   470,   339,  -243,   341,   997,   347,
     333,  -243,  -243,   523,   342,    42,   320,  -243,  -243,   345,
    -243,   369,  1034,  1137,   376,   205,   377,   317,  -243,  -243,
     378,  1114,   523,   374,   894,  -243,  -243,  -243,   379,  -243,
    -243,   386,    37,   387,   894,   894,   365,  -243,  1114,   894,
     162,  -243,   370,  -243,  -243,   358,    57,   363,  -243,  -243,
     380,   894,   894,  1114,  -243,  1114,   355,  -243,   388,  -243,
     177,  -243,  -243,  -243,   398,   177,   396,  1114,  -243,   389,
     383,   523,  1114,   134,   894,   894,   682,   735,  -243,   412,
     894,  -243,   392,   414,   894,   894,   390,   399,   894,   894,
     320,  -243,  -243,  -243,  1114,  -243,   373,  -243,  1114,  -243,
     416,  -243,   404,  -243,   401,  -243,   788,   841,   432,   433,
     894,   449,   423,   894,   894,  -243,  -243,   413,  -243,   440,
     461,  -243,   475,   476,   136,   146,   894,   456,  -243,  -243,
    -243,   459,   149,   151,   462,  -243,   463,  -243,  -243,  -243,
     466,  -243,   467,  -243,  -243,  -243,  -243,  -243
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     0,     1,     0,     0,     0,     0,     0,     4,
       7,     2,    12,    14,    15,    16,    17,     0,     0,    10,
       0,     0,     0,    13,     0,     0,    26,    21,     0,     5,
       0,     6,     8,     0,   214,   215,   216,   217,   218,   219,
       0,    81,    83,     0,     0,     0,     0,    30,    29,     0,
      27,     0,    34,    35,    36,     0,     0,    11,     0,     0,
       0,     0,     0,   193,   190,   191,   192,   189,   188,     0,
       0,     0,     0,     0,     0,   153,   154,   158,   156,   162,
     163,   164,   161,   202,   171,    26,    19,     0,     0,     0,
       0,     0,     0,     0,    33,    32,     0,    28,     0,     0,
       0,     0,     0,     0,     0,     0,   193,   187,   186,   184,
     185,   208,     0,     0,   207,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      82,     0,     0,    75,    84,     0,     0,     0,     0,     0,
       0,     0,   193,     0,     0,     0,     0,     0,     0,    26,
     136,    94,    85,    95,    96,    88,    89,   105,   104,   106,
      91,    90,    93,    92,     0,   171,    31,   218,     0,     0,
      67,    65,    26,    20,     0,     0,     0,     0,     0,   160,
       0,   200,   201,     0,     9,   155,   157,     0,   159,   166,
     168,   170,   165,   167,   169,   178,   179,   180,   181,   182,
     183,   172,   173,   174,   175,   176,   177,     0,   204,   205,
     206,     0,     0,     0,    76,    77,     0,     0,     0,     0,
       0,    39,    44,     0,     0,     0,     0,     0,    97,     0,
       0,   122,     0,    99,   103,     0,   136,     0,     0,     0,
      86,     0,   137,     0,    87,     0,     0,   218,     0,     0,
       0,     0,     0,     0,   194,   196,   195,   197,   198,   209,
     211,   210,   212,   203,     0,   136,    78,    26,    18,     0,
      41,    43,     0,     0,     0,    57,    58,     0,     0,     0,
       0,     0,     0,   108,   107,   109,     0,   124,     0,    98,
     102,     0,     0,     0,     0,   138,   139,     0,     0,     0,
      46,    47,    48,   193,    49,    55,     0,     0,    50,    54,
       0,     0,     0,     0,    68,    66,    69,     0,   199,     0,
       0,     0,     0,     0,    61,     0,     0,    40,    45,     0,
       0,     0,     0,     0,   150,     0,   123,     0,     0,     0,
     129,   132,   131,   136,     0,     0,   143,   144,   140,     0,
     152,    63,     0,     0,     0,     0,     0,     0,    73,    71,
       0,     0,   136,     0,     0,   213,    42,    62,    79,    59,
      60,     0,     0,     0,     0,     0,     0,   120,     0,     0,
     150,   147,     0,   125,   100,     0,     0,     0,   133,   130,
       0,     0,     0,     0,    25,     0,     0,    56,    55,    51,
       0,    46,    47,    48,     0,     0,     0,     0,    70,     0,
       0,   136,     0,     0,     0,     0,     0,     0,   121,     0,
     151,   148,     0,     0,     0,     0,     0,     0,   142,   141,
     145,   146,    64,    52,     0,    37,     0,    38,     0,    74,
       0,    23,     0,    80,     0,   118,     0,     0,     0,     0,
       0,     0,     0,   135,   134,   128,   101,     0,    72,     0,
       0,   119,     0,     0,     0,     0,   149,     0,   127,    53,
      24,     0,     0,     0,     0,   111,     0,   110,   126,    22,
       0,   113,     0,   112,   115,   114,   117,   116
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -243,  -243,  -243,  -243,     0,   266,  -243,    16,  -243,  -243,
    -243,  -243,   -78,  -243,   439,   -44,  -243,   -95,  -243,  -243,
     138,  -243,  -243,  -243,  -243,   419,   232,   -16,   481,  -140,
    -243,  -113,  -243,  -243,  -243,  -243,   275,   276,   279,  -243,
    -243,  -243,  -243,  -243,   160,   161,  -242,  -243,  -243,   212,
     171,  -243,   128,   132,  -243,   384,  -243,   -59,   406,   -33,
    -243,  -243,  -243,   954,  -243,     8,  -243,  -243,  -211,   -87
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,     9,    47,   314,    11,    48,    13,    14,
      15,    16,    49,    50,    51,   180,    52,   315,   316,   317,
     318,   287,   282,    53,    54,    42,   283,    55,    44,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   349,   350,   351,   352,   251,   252,   305,   306,
     355,   390,   391,   392,   173,    74,    75,    76,    77,   174,
      79,    80,    81,    82,    83,    84,   113,   114,   319,    40
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      78,   143,    10,    24,   301,    41,     3,   139,   384,    43,
     235,   181,    43,   219,   111,   -10,   280,   246,    12,   220,
     178,   332,    29,   190,    85,    26,   -10,    23,   227,   228,
      17,    86,    27,   329,   331,    34,    35,    36,    37,    38,
     112,    25,   141,    89,   309,   229,    18,   250,   336,   424,
      94,   326,    39,   254,   224,   225,    30,   195,   226,   191,
     232,    31,   -10,   -10,    28,   221,    95,   184,   185,   186,
     187,   188,   189,    43,   230,   331,    90,   338,   363,   342,
     142,   248,   275,   196,   337,   136,   285,   137,   365,   138,
     286,   402,   259,   357,    89,    30,    34,    35,    36,    37,
      38,   175,   231,    78,   263,   296,   435,    45,    41,   367,
      32,   400,   370,    39,   364,   233,   297,   403,   236,     4,
       5,    19,   250,   245,   366,   247,    87,    99,    88,   383,
     419,   269,   403,   250,   271,   258,   276,   357,     8,   379,
      46,   223,    33,   380,    34,    35,    36,    37,   177,   339,
     242,   407,   344,   386,   454,   239,   484,   270,   175,   178,
     272,    39,   250,   353,   240,   175,   486,    22,   175,   490,
     243,   492,    41,   387,   455,   241,   485,   388,   389,   452,
      34,    35,    36,    37,    38,   179,   487,   372,   274,   491,
      57,   493,   441,    91,   279,     4,     5,    39,    92,   330,
      34,    35,    36,    37,   257,     6,     7,   298,   411,   412,
     261,   413,   322,   284,     8,   178,    87,    39,    98,   262,
     308,   323,   279,   279,    93,    19,   250,   324,   325,   279,
     175,   250,   182,   407,   421,   277,    97,   148,   149,   183,
     250,   150,   278,   175,   426,   427,     4,     5,   378,   430,
     132,   133,   134,   135,   175,   279,   136,   341,   137,   250,
     138,   438,   439,   345,   100,    87,   284,   335,   408,   105,
     414,   356,    20,    21,   115,   101,   102,   116,   103,   104,
     117,   118,   120,   175,   456,   457,   119,   279,   368,   369,
     279,   140,   145,   146,   463,   464,   147,   175,   375,   176,
     175,   193,   194,   192,   197,   218,   234,   382,   250,   222,
     238,   175,   237,   250,   250,   356,   253,   250,   255,   256,
     476,   260,   264,   445,   265,   250,   250,   266,   447,   279,
     279,   281,   288,   289,   267,   175,   290,   292,   418,   304,
     268,   273,   299,   250,   250,   300,   302,   175,   307,   303,
     250,   250,   175,   320,   321,   429,   328,   327,   331,   334,
     343,   175,   348,   250,   346,   347,   359,   360,   361,   362,
     440,    30,   442,   371,   373,   374,   377,   376,   385,   393,
     175,   394,   175,   397,   449,   404,   405,   410,   415,   453,
     416,   401,   175,   175,   420,   417,   422,   175,   423,   425,
      58,    59,    60,    61,    62,   428,   433,   434,   436,   175,
     175,   279,   443,   448,   444,   468,   437,   106,    64,    65,
      66,    67,    68,   451,   446,   450,   460,   462,   461,   175,
     465,   467,   175,   175,   175,   175,   469,   244,   175,   466,
     470,   471,   175,   175,   474,   475,   175,   175,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
      69,    70,   477,   478,   175,   175,    71,    72,   175,    73,
     479,   175,   175,    58,    59,    60,    61,    62,   148,   149,
     480,   481,   150,   151,   175,   388,   389,   482,   483,    96,
     152,    64,    65,    66,    67,    68,   488,   153,   154,   489,
     155,   409,   494,   495,   156,   157,   496,   497,   144,    56,
     398,   399,   293,   294,   333,   158,   295,   358,   431,   396,
     217,   159,   432,   198,     0,     0,    58,    59,    60,    61,
      62,   148,   149,    69,    70,   150,   151,     0,     0,    71,
      72,     0,    73,   152,    64,    65,    66,    67,    68,     0,
     153,   154,     0,   155,     0,     0,     0,   156,   157,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   158,   249,
       0,     0,     0,     0,   159,     0,     0,     0,     0,    58,
      59,    60,    61,    62,   148,   149,    69,    70,   150,   151,
       0,     0,    71,    72,     0,    73,   152,    64,    65,    66,
      67,    68,     0,   153,   154,     0,   155,     0,     0,     0,
     156,   157,   291,     0,     0,     0,     0,     0,     0,     0,
       0,   158,     0,     0,     0,     0,     0,   159,     0,     0,
       0,     0,    58,    59,    60,    61,    62,   148,   149,    69,
      70,   150,   151,     0,     0,    71,    72,     0,    73,   152,
      64,    65,    66,    67,    68,     0,   153,   154,     0,   155,
       0,     0,     0,   156,   157,   381,     0,     0,     0,     0,
       0,     0,     0,     0,   158,     0,     0,     0,     0,     0,
     159,     0,     0,     0,     0,    58,    59,    60,    61,    62,
     148,   149,    69,    70,   150,   151,     0,     0,    71,    72,
       0,    73,   152,    64,    65,    66,    67,    68,     0,   153,
     154,     0,   155,     0,     0,     0,   156,   157,   458,     0,
       0,     0,     0,     0,     0,     0,     0,   158,     0,     0,
       0,     0,     0,   159,     0,     0,     0,     0,    58,    59,
      60,    61,    62,   148,   149,    69,    70,   150,   151,     0,
       0,    71,    72,     0,    73,   152,    64,    65,    66,    67,
      68,     0,   153,   154,     0,   155,     0,     0,     0,   156,
     157,   459,     0,     0,     0,     0,     0,     0,     0,     0,
     158,     0,     0,     0,     0,     0,   159,     0,     0,     0,
       0,    58,    59,    60,    61,    62,   148,   149,    69,    70,
     150,   151,     0,     0,    71,    72,     0,    73,   152,    64,
      65,    66,    67,    68,     0,   153,   154,     0,   155,     0,
       0,     0,   156,   157,   472,     0,     0,     0,     0,     0,
       0,     0,     0,   158,     0,     0,     0,     0,     0,   159,
       0,     0,     0,     0,    58,    59,    60,    61,    62,   148,
     149,    69,    70,   150,   151,     0,     0,    71,    72,     0,
      73,   152,    64,    65,    66,    67,    68,     0,   153,   154,
       0,   155,     0,     0,     0,   156,   157,   473,     0,     0,
       0,     0,     0,     0,     0,     0,   158,     0,     0,     0,
       0,     0,   159,     0,     0,     0,     0,    58,    59,    60,
      61,    62,   148,   149,    69,    70,   150,   151,     0,     0,
      71,    72,     0,    73,   152,    64,    65,    66,    67,    68,
       0,   153,   154,     0,   155,     0,     0,     0,   156,   157,
      58,    59,    60,    61,    62,     0,     0,     0,     0,   158,
       0,     0,     0,     0,     0,   159,     0,   106,    64,    65,
      66,    67,    68,     0,     0,     0,     0,    69,    70,     0,
       0,     0,     0,    71,    72,     0,    73,    58,    59,    60,
      61,    62,     0,     0,     0,     0,     0,     0,     0,     0,
     340,     0,     0,     0,   106,    64,    65,    66,    67,    68,
      69,    70,     0,     0,     0,     0,    71,    72,     0,    73,
      58,    59,    60,    61,    62,     0,     0,     0,     0,     0,
       0,   354,     0,     0,     0,     0,     0,   106,    64,    65,
      66,    67,    68,   107,   108,   109,   110,    69,    70,     0,
       0,     0,     0,    71,    72,     0,    73,    58,    59,    60,
      61,    62,     0,     0,   395,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   106,    64,    65,    66,    67,    68,
      69,    70,     0,     0,     0,     0,    71,    72,     0,    73,
       0,     0,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
       0,     0,   406,     0,     0,     0,     0,    69,    70,     0,
       0,     0,     0,    71,    72,     0,    73,    58,    59,    60,
      61,    62,     0,     0,     0,     0,     0,    58,    59,    60,
      61,    62,     0,     0,    63,    64,    65,    66,    67,    68,
       0,     0,     0,     0,   106,    64,    65,    66,    67,    68,
     310,   311,    60,   312,    62,   -11,   -11,   -11,   -11,   -11,
     -11,   130,   131,   132,   133,   134,   135,   313,    64,    65,
      66,    67,    68,     0,     0,     0,     0,    69,    70,     0,
       0,     0,     0,    71,    72,     0,    73,    69,    70,     0,
       0,     0,     0,    71,    72,     0,    73,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      69,    70,     0,     0,     0,     0,    71,    72,     0,    73,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135
};

static const yytype_int16 yycheck[] =
{
      33,    88,     2,    34,   246,    20,     0,    85,    12,    25,
     150,    98,    28,    20,    73,    26,   227,   157,     2,    26,
      18,    36,    40,    37,    33,    33,    37,    11,    26,    27,
      20,    40,    40,   275,    38,     3,     4,     5,     6,     7,
      73,    72,    10,    40,   255,    43,    20,   160,    37,    12,
      50,   262,    20,    40,   141,   142,    74,   116,   145,    73,
     147,    40,    73,    74,    72,    72,    50,   100,   101,   102,
     103,   104,   105,    89,    72,    38,    73,   288,    37,   290,
      48,   159,   222,   116,    73,    72,    20,    74,    37,    76,
      24,    49,   179,   304,    40,    74,     3,     4,     5,     6,
       7,    93,   146,   136,   182,    29,    49,    19,    20,   320,
      40,   353,   323,    20,    73,   148,    40,    75,   151,    31,
      32,    20,   235,   156,    73,   158,    37,    73,    39,   340,
     372,   190,    75,   246,   193,   179,   223,   348,    50,    20,
      52,    48,    72,    24,     3,     4,     5,     6,     7,   289,
      20,   362,   292,    20,    20,    20,    20,   190,   150,    18,
     193,    20,   275,   303,    29,   157,    20,    20,   160,    20,
      40,    20,    20,    40,    40,    40,    40,    15,    16,   421,
       3,     4,     5,     6,     7,    44,    40,   327,   221,    40,
      20,    40,   403,    20,   227,    31,    32,    20,    20,   277,
       3,     4,     5,     6,     7,    41,    42,   240,     3,     4,
      17,     6,    17,   229,    50,    18,    37,    20,    39,    26,
     253,    26,   255,   256,    35,    20,   339,   260,   261,   262,
     222,   344,    33,   444,   374,    33,    40,     8,     9,    40,
     353,    12,    40,   235,   384,   385,    31,    32,   335,   389,
      65,    66,    67,    68,   246,   288,    72,   290,    74,   372,
      76,   401,   402,   296,    72,    37,   282,    39,   363,    49,
     365,   304,     6,     7,    73,    72,    72,    37,    72,    72,
      37,    54,    56,   275,   424,   425,    55,   320,   321,   322,
     323,    20,    34,    33,   434,   435,    33,   289,   331,    40,
     292,    37,    40,    73,    20,    20,    20,   340,   421,    35,
      40,   303,    39,   426,   427,   348,    17,   430,    72,    72,
     460,    17,    73,   410,    73,   438,   439,    73,   415,   362,
     363,    43,    26,    12,    73,   327,    10,    14,   371,    29,
      73,    73,    40,   456,   457,    40,    33,   339,    36,    35,
     463,   464,   344,    72,    17,   388,    73,    35,    38,    40,
      12,   353,    29,   476,    40,    36,    20,    40,    73,    26,
     403,    74,   405,    17,    36,    35,    40,    43,    12,    40,
     372,    40,   374,    36,   417,    40,    17,    11,    11,   422,
      73,    49,   384,   385,    20,    17,    17,   389,    12,    12,
       3,     4,     5,     6,     7,    40,    36,    49,    45,   401,
     402,   444,    57,    17,    26,   448,    36,    20,    21,    22,
      23,    24,    25,    40,    26,    36,    14,    13,    36,   421,
      40,    58,   424,   425,   426,   427,    20,    40,   430,    40,
      36,    40,   434,   435,    12,    12,   438,   439,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      63,    64,    13,    40,   456,   457,    69,    70,   460,    72,
      57,   463,   464,     3,     4,     5,     6,     7,     8,     9,
      40,    20,    12,    13,   476,    15,    16,    12,    12,    50,
      20,    21,    22,    23,    24,    25,    40,    27,    28,    40,
      30,   363,    40,    40,    34,    35,    40,    40,    89,    28,
     350,   350,   237,   237,   282,    45,   237,   305,   390,   348,
     136,    51,   390,   117,    -1,    -1,     3,     4,     5,     6,
       7,     8,     9,    63,    64,    12,    13,    -1,    -1,    69,
      70,    -1,    72,    20,    21,    22,    23,    24,    25,    -1,
      27,    28,    -1,    30,    -1,    -1,    -1,    34,    35,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,    46,
      -1,    -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,     3,
       4,     5,     6,     7,     8,     9,    63,    64,    12,    13,
      -1,    -1,    69,    70,    -1,    72,    20,    21,    22,    23,
      24,    25,    -1,    27,    28,    -1,    30,    -1,    -1,    -1,
      34,    35,    36,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    45,    -1,    -1,    -1,    -1,    -1,    51,    -1,    -1,
      -1,    -1,     3,     4,     5,     6,     7,     8,     9,    63,
      64,    12,    13,    -1,    -1,    69,    70,    -1,    72,    20,
      21,    22,    23,    24,    25,    -1,    27,    28,    -1,    30,
      -1,    -1,    -1,    34,    35,    36,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,
      51,    -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,
       8,     9,    63,    64,    12,    13,    -1,    -1,    69,    70,
      -1,    72,    20,    21,    22,    23,    24,    25,    -1,    27,
      28,    -1,    30,    -1,    -1,    -1,    34,    35,    36,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,    -1,    -1,
      -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,     3,     4,
       5,     6,     7,     8,     9,    63,    64,    12,    13,    -1,
      -1,    69,    70,    -1,    72,    20,    21,    22,    23,    24,
      25,    -1,    27,    28,    -1,    30,    -1,    -1,    -1,    34,
      35,    36,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    -1,    -1,    -1,
      -1,     3,     4,     5,     6,     7,     8,     9,    63,    64,
      12,    13,    -1,    -1,    69,    70,    -1,    72,    20,    21,
      22,    23,    24,    25,    -1,    27,    28,    -1,    30,    -1,
      -1,    -1,    34,    35,    36,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,    51,
      -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,     8,
       9,    63,    64,    12,    13,    -1,    -1,    69,    70,    -1,
      72,    20,    21,    22,    23,    24,    25,    -1,    27,    28,
      -1,    30,    -1,    -1,    -1,    34,    35,    36,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    45,    -1,    -1,    -1,
      -1,    -1,    51,    -1,    -1,    -1,    -1,     3,     4,     5,
       6,     7,     8,     9,    63,    64,    12,    13,    -1,    -1,
      69,    70,    -1,    72,    20,    21,    22,    23,    24,    25,
      -1,    27,    28,    -1,    30,    -1,    -1,    -1,    34,    35,
       3,     4,     5,     6,     7,    -1,    -1,    -1,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    51,    -1,    20,    21,    22,
      23,    24,    25,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    69,    70,    -1,    72,     3,     4,     5,
       6,     7,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      53,    -1,    -1,    -1,    20,    21,    22,    23,    24,    25,
      63,    64,    -1,    -1,    -1,    -1,    69,    70,    -1,    72,
       3,     4,     5,     6,     7,    -1,    -1,    -1,    -1,    -1,
      -1,    47,    -1,    -1,    -1,    -1,    -1,    20,    21,    22,
      23,    24,    25,    69,    70,    71,    72,    63,    64,    -1,
      -1,    -1,    -1,    69,    70,    -1,    72,     3,     4,     5,
       6,     7,    -1,    -1,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    21,    22,    23,    24,    25,
      63,    64,    -1,    -1,    -1,    -1,    69,    70,    -1,    72,
      -1,    -1,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    69,    70,    -1,    72,     3,     4,     5,
       6,     7,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
       6,     7,    -1,    -1,    20,    21,    22,    23,    24,    25,
      -1,    -1,    -1,    -1,    20,    21,    22,    23,    24,    25,
       3,     4,     5,     6,     7,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    20,    21,    22,
      23,    24,    25,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    69,    70,    -1,    72,    63,    64,    -1,
      -1,    -1,    -1,    69,    70,    -1,    72,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    69,    70,    -1,    72,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    78,    79,     0,    31,    32,    41,    42,    50,    80,
      81,    83,    84,    85,    86,    87,    88,    20,    20,    20,
      82,    82,    20,    84,    34,    72,    33,    40,    72,    40,
      74,    40,    40,    72,     3,     4,     5,     6,     7,    20,
     146,    20,   102,   104,   105,    19,    52,    81,    84,    89,
      90,    91,    93,   100,   101,   104,   105,    20,     3,     4,
       5,     6,     7,    20,    21,    22,    23,    24,    25,    63,
      64,    69,    70,    72,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,   142,    33,    40,    37,    39,    40,
      73,    20,    20,    35,    81,    84,    91,    40,    39,    73,
      72,    72,    72,    72,    72,    49,    20,   140,   140,   140,
     140,   134,   136,   143,   144,    73,    37,    37,    54,    55,
      56,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    72,    74,    76,    89,
      20,    10,    48,   146,   102,    34,    33,    33,     8,     9,
      12,    13,    20,    27,    28,    30,    34,    35,    45,    51,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   131,   136,   142,    40,     7,    18,    44,
      92,   146,    33,    40,   136,   136,   136,   136,   136,   136,
      37,    73,    73,    37,    40,   134,   136,    20,   135,   140,
     140,   140,   140,   140,   140,   140,   140,   140,   140,   140,
     140,   140,   140,   140,   140,   140,   140,   132,    20,    20,
      26,    72,    35,    48,   146,   146,   146,    26,    27,    43,
      72,    92,   146,   136,    20,   106,   136,    39,    40,    20,
      29,    40,    20,    40,    40,   136,   106,   136,    89,    46,
     108,   123,   124,    17,    40,    72,    72,     7,    92,   146,
      17,    17,    26,    89,    73,    73,    73,    73,    73,   134,
     136,   134,   136,    73,   136,   106,   146,    33,    40,   136,
     145,    43,    99,   103,   104,    20,    24,    98,    26,    12,
      10,    36,    14,   113,   114,   115,    29,    40,   136,    40,
      40,   123,    33,    35,    29,   125,   126,    36,   136,   145,
       3,     4,     6,    20,    82,    94,    95,    96,    97,   145,
      72,    17,    17,    26,   136,   136,   145,    35,    73,   123,
      89,    38,    36,   103,    40,    39,    37,    73,   145,   106,
      53,   136,   145,    12,   106,   136,    40,    36,    29,   119,
     120,   121,   122,   106,    47,   127,   136,   145,   126,    20,
      40,    73,    26,    37,    73,    37,    73,   145,   136,   136,
     145,    17,   106,    36,    35,   136,    43,    40,   146,    20,
      24,    36,   136,   145,    12,    12,    20,    40,    15,    16,
     128,   129,   130,    40,    40,    47,   127,    36,   121,   122,
     123,    49,    49,    75,    40,    17,    58,   145,    94,    97,
      11,     3,     4,     6,    94,    11,    73,    17,   136,   123,
      20,   106,    17,    12,    12,    12,   106,   106,    40,   136,
     106,   129,   130,    36,    49,    49,    45,    36,   106,   106,
     136,   145,   136,    57,    26,   146,    26,   146,    17,   136,
      36,    40,   123,   136,    20,    40,   106,   106,    36,    36,
      14,    36,    13,   106,   106,    40,    40,    58,   136,    20,
      36,    40,    36,    36,    12,    12,   106,    13,    40,    57,
      40,    20,    12,    12,    20,    40,    20,    40,    40,    40,
      20,    40,    20,    40,    40,    40,    40,    40
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    77,    78,    79,    79,    80,    80,    80,    81,    81,
      82,    82,    83,    83,    84,    84,    84,    84,    85,    85,
      86,    86,    87,    87,    88,    88,    89,    89,    90,    90,
      90,    90,    90,    90,    91,    91,    91,    92,    92,    93,
      93,    93,    93,    93,    93,    93,    94,    94,    94,    94,
      95,    95,    96,    96,    97,    97,    97,    98,    98,    98,
      98,    99,    99,   100,   100,   100,   100,   100,   100,   100,
     100,   101,   101,   101,   101,   102,   102,   102,   102,   103,
     103,   104,   104,   105,   105,   106,   106,   107,   108,   108,
     108,   108,   108,   108,   108,   108,   108,   108,   109,   109,
     110,   110,   111,   111,   112,   112,   112,   112,   112,   112,
     113,   113,   113,   113,   113,   113,   113,   113,   114,   114,
     115,   115,   116,   116,   116,   116,   117,   117,   118,   119,
     119,   119,   120,   120,   121,   122,   123,   123,   124,   125,
     125,   126,   126,   127,   127,   127,   127,   128,   128,   129,
     130,   130,   131,   132,   132,   132,   133,   133,   134,   134,
     135,   136,   136,   136,   136,   137,   137,   138,   138,   139,
     139,   140,   140,   140,   140,   140,   140,   140,   140,   140,
     140,   140,   140,   140,   140,   140,   140,   140,   141,   141,
     141,   141,   141,   141,   141,   141,   141,   141,   141,   141,
     141,   141,   142,   142,   142,   142,   142,   143,   143,   143,
     143,   144,   144,   145,   146,   146,   146,   146,   146,   146
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     0,     2,     3,     3,     1,     3,     6,
       1,     3,     1,     2,     1,     1,     1,     1,     8,     5,
       6,     3,    15,    12,    13,    10,     0,     1,     2,     1,
       1,     3,     2,     2,     1,     1,     1,     6,     6,     4,
       6,     5,     7,     5,     4,     6,     1,     1,     1,     1,
       1,     3,     4,     6,     1,     1,     3,     1,     1,     3,
       3,     2,     3,     6,     8,     3,     5,     3,     5,     5,
       7,     6,     9,     6,     8,     3,     4,     4,     5,     3,
       5,     1,     3,     1,     3,     1,     2,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     2,     3,     2,
       5,     7,     3,     2,     1,     1,     1,     3,     3,     3,
       9,     9,    10,    10,    10,    10,    11,    11,     7,     8,
       5,     6,     2,     4,     3,     5,     9,     8,     7,     1,
       2,     1,     1,     2,     4,     4,     0,     1,     2,     1,
       2,     4,     4,     1,     1,     3,     3,     1,     2,     4,
       0,     2,     4,     1,     1,     3,     1,     3,     1,     3,
       3,     1,     1,     1,     1,     3,     3,     3,     3,     3,
       3,     1,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     2,     2,     2,     2,     1,     1,
       1,     1,     1,     1,     4,     4,     4,     4,     4,     5,
       3,     3,     1,     4,     3,     3,     3,     1,     1,     3,
       3,     3,     3,     3,     1,     1,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  switch (yykind)
    {
    case YYSYMBOL_ID: /* ID  */
#line 121 "parser/pars.y"
         { fprintf(yyo, "%s", ((*yyvaluep).id_const) ? ((*yyvaluep).id_const)->c_str() : "null"); }
#line 1320 "pars.tab.cpp"
        break;

    case YYSYMBOL_CONST_STRING: /* CONST_STRING  */
#line 121 "parser/pars.y"
         { fprintf(yyo, "%s", ((*yyvaluep).string_const) ? ((*yyvaluep).string_const)->c_str() : "null"); }
#line 1326 "pars.tab.cpp"
        break;

    case YYSYMBOL_CONST_INTEGER: /* CONST_INTEGER  */
#line 122 "parser/pars.y"
         { fprintf(yyo, "%d", ((*yyvaluep).int_const)); }
#line 1332 "pars.tab.cpp"
        break;

    case YYSYMBOL_CONST_FLOAT: /* CONST_FLOAT  */
#line 123 "parser/pars.y"
         { fprintf(yyo, "%f", ((*yyvaluep).float_const)); }
#line 1338 "pars.tab.cpp"
        break;

    case YYSYMBOL_CONST_CHARACTER: /* CONST_CHARACTER  */
#line 124 "parser/pars.y"
         { fprintf(yyo, "%c", ((*yyvaluep).char_const)); }
#line 1344 "pars.tab.cpp"
        break;

    case YYSYMBOL_CONST_BOOL: /* CONST_BOOL  */
#line 122 "parser/pars.y"
         { fprintf(yyo, "%d", ((*yyvaluep).int_const)); }
#line 1350 "pars.tab.cpp"
        break;

    case YYSYMBOL_dotted_name: /* dotted_name  */
#line 121 "parser/pars.y"
         { fprintf(yyo, "%s", ((*yyvaluep).id_const) ? ((*yyvaluep).id_const)->c_str() : "null"); }
#line 1356 "pars.tab.cpp"
        break;

      default:
        break;
    }
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: context_list item_list  */
#line 209 "parser/pars.y"
                               { (yyval.prg) = global_program = new ProgramNode((yyvsp[0].itemlst)); }
#line 1746 "pars.tab.cpp"
    break;

  case 5: /* context_item: WITH dotted_name ';'  */
#line 220 "parser/pars.y"
        { /* Подключение контекста. */ }
#line 1752 "pars.tab.cpp"
    break;

  case 6: /* context_item: USE dotted_name ';'  */
#line 222 "parser/pars.y"
        { /* Подключение контекста. */ }
#line 1758 "pars.tab.cpp"
    break;

  case 8: /* pragma_item: PRAGMA ID ';'  */
#line 229 "parser/pars.y"
        {
            /* Прагма без аргументов. */
        }
#line 1766 "pars.tab.cpp"
    break;

  case 9: /* pragma_item: PRAGMA ID '(' argument_list ')' ';'  */
#line 233 "parser/pars.y"
        {
            /* Прагма с аргументами. */
        }
#line 1774 "pars.tab.cpp"
    break;

  case 10: /* dotted_name: ID  */
#line 241 "parser/pars.y"
        { (yyval.id_const) = new string(*(yyvsp[0].id_const)); }
#line 1780 "pars.tab.cpp"
    break;

  case 11: /* dotted_name: dotted_name '.' ID  */
#line 243 "parser/pars.y"
        { (yyval.id_const) = new string(*(yyvsp[-2].id_const) + "." + *(yyvsp[0].id_const)); }
#line 1786 "pars.tab.cpp"
    break;

  case 12: /* item_list: item  */
#line 247 "parser/pars.y"
                 {(yyval.itemlst) = new ItemListNode((yyvsp[0].item));}
#line 1792 "pars.tab.cpp"
    break;

  case 13: /* item_list: item_list item  */
#line 248 "parser/pars.y"
                           { (yyval.itemlst) = ItemListNode::Append((yyvsp[-1].itemlst), (yyvsp[0].item)); }
#line 1798 "pars.tab.cpp"
    break;

  case 14: /* item: func_declaration  */
#line 252 "parser/pars.y"
                       {(yyval.item) = (yyvsp[0].item);}
#line 1804 "pars.tab.cpp"
    break;

  case 15: /* item: proc_declaration  */
#line 253 "parser/pars.y"
                       {(yyval.item) = (yyvsp[0].item);}
#line 1810 "pars.tab.cpp"
    break;

  case 16: /* item: func_implementation  */
#line 254 "parser/pars.y"
                          {(yyval.item) = (yyvsp[0].item);}
#line 1816 "pars.tab.cpp"
    break;

  case 17: /* item: proc_implementation  */
#line 255 "parser/pars.y"
                          {(yyval.item) = (yyvsp[0].item);}
#line 1822 "pars.tab.cpp"
    break;

  case 18: /* func_declaration: FUNCTION ID '(' func_param_list ')' RETURN var_type ';'  */
#line 259 "parser/pars.y"
                                                                          {(yyval.item) = new SubProgramItemNode(SubProgramItemNode::func_dec, (yyvsp[-6].id_const), (yyvsp[-4].param_lst), (yyvsp[-1].v_type), NULL, NULL);}
#line 1828 "pars.tab.cpp"
    break;

  case 19: /* func_declaration: FUNCTION ID RETURN var_type ';'  */
#line 260 "parser/pars.y"
                                                  {(yyval.item) = new SubProgramItemNode(SubProgramItemNode::func_dec, (yyvsp[-3].id_const), NULL, (yyvsp[-1].v_type), NULL, NULL);}
#line 1834 "pars.tab.cpp"
    break;

  case 20: /* proc_declaration: PROCEDURE ID '(' func_param_list ')' ';'  */
#line 264 "parser/pars.y"
                                                           {(yyval.item) = new SubProgramItemNode(SubProgramItemNode::proc_dec, (yyvsp[-4].id_const), (yyvsp[-2].param_lst), NULL, NULL, NULL);}
#line 1840 "pars.tab.cpp"
    break;

  case 21: /* proc_declaration: PROCEDURE ID ';'  */
#line 265 "parser/pars.y"
                                   {(yyval.item) = new SubProgramItemNode(SubProgramItemNode::proc_dec, (yyvsp[-1].id_const), NULL, NULL, NULL, NULL);}
#line 1846 "pars.tab.cpp"
    break;

  case 22: /* func_implementation: FUNCTION ID '(' func_param_list ')' RETURN var_type IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty END ID ';'  */
#line 273 "parser/pars.y"
        {
            (yyval.item) = new SubProgramItemNode(
                SubProgramItemNode::func_imp, (yyvsp[-13].id_const), (yyvsp[-11].param_lst), (yyvsp[-8].v_type), (yyvsp[-6].decl_lst), (yyvsp[-4].stmt_lst));
            (yyval.item)->exception_handlers = (yyvsp[-3].exception_handlers);
        }
#line 1856 "pars.tab.cpp"
    break;

  case 23: /* func_implementation: FUNCTION ID RETURN var_type IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty END ID ';'  */
#line 281 "parser/pars.y"
        {
            (yyval.item) = new SubProgramItemNode(
                SubProgramItemNode::func_imp, (yyvsp[-10].id_const), NULL, (yyvsp[-8].v_type), (yyvsp[-6].decl_lst), (yyvsp[-4].stmt_lst));
            (yyval.item)->exception_handlers = (yyvsp[-3].exception_handlers);
        }
#line 1866 "pars.tab.cpp"
    break;

  case 24: /* proc_implementation: PROCEDURE ID '(' func_param_list ')' IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty END ID ';'  */
#line 293 "parser/pars.y"
        {
            (yyval.item) = new SubProgramItemNode(
                SubProgramItemNode::proc_imp, (yyvsp[-11].id_const), (yyvsp[-9].param_lst), NULL, (yyvsp[-6].decl_lst), (yyvsp[-4].stmt_lst));
            (yyval.item)->exception_handlers = (yyvsp[-3].exception_handlers);
        }
#line 1876 "pars.tab.cpp"
    break;

  case 25: /* proc_implementation: PROCEDURE ID IS declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty END ID ';'  */
#line 301 "parser/pars.y"
        {
            (yyval.item) = new SubProgramItemNode(
                SubProgramItemNode::proc_imp, (yyvsp[-8].id_const), NULL, NULL, (yyvsp[-6].decl_lst), (yyvsp[-4].stmt_lst));
            (yyval.item)->exception_handlers = (yyvsp[-3].exception_handlers);
        }
#line 1886 "pars.tab.cpp"
    break;

  case 26: /* declaration_list_empty: %empty  */
#line 310 "parser/pars.y"
                      { (yyval.decl_lst) = 0; }
#line 1892 "pars.tab.cpp"
    break;

  case 27: /* declaration_list_empty: decl_body_list  */
#line 311 "parser/pars.y"
                           { (yyval.decl_lst) = (yyvsp[0].decl_lst); }
#line 1898 "pars.tab.cpp"
    break;

  case 28: /* decl_body_list: declaration ';'  */
#line 317 "parser/pars.y"
        {
            (yyval.decl_lst) = new DeclarationListNode((yyvsp[-1].decl));
        }
#line 1906 "pars.tab.cpp"
    break;

  case 29: /* decl_body_list: item  */
#line 321 "parser/pars.y"
        {
            (yyval.decl_lst) = new DeclarationListNode(
                DeclarationNode::SubProgramDeclaration((yyvsp[0].item)));
        }
#line 1915 "pars.tab.cpp"
    break;

  case 30: /* decl_body_list: pragma_item  */
#line 326 "parser/pars.y"
        {
            /* Прагма распознана, отдельный узел AST пока не создаём. */
            (yyval.decl_lst) = nullptr;
        }
#line 1924 "pars.tab.cpp"
    break;

  case 31: /* decl_body_list: decl_body_list declaration ';'  */
#line 331 "parser/pars.y"
        {
            if ((yyvsp[-2].decl_lst))
                (yyval.decl_lst) = DeclarationListNode::Append((yyvsp[-2].decl_lst), (yyvsp[-1].decl));
            else
                (yyval.decl_lst) = new DeclarationListNode((yyvsp[-1].decl));
        }
#line 1935 "pars.tab.cpp"
    break;

  case 32: /* decl_body_list: decl_body_list item  */
#line 338 "parser/pars.y"
        {
            DeclarationNode* node =
                DeclarationNode::SubProgramDeclaration((yyvsp[0].item));

            if ((yyvsp[-1].decl_lst))
                (yyval.decl_lst) = DeclarationListNode::Append((yyvsp[-1].decl_lst), node);
            else
                (yyval.decl_lst) = new DeclarationListNode(node);
        }
#line 1949 "pars.tab.cpp"
    break;

  case 33: /* decl_body_list: decl_body_list pragma_item  */
#line 348 "parser/pars.y"
        {
            /* Прагма не добавляется в список объявлений. */
            (yyval.decl_lst) = (yyvsp[-1].decl_lst);
        }
#line 1958 "pars.tab.cpp"
    break;

  case 34: /* declaration: type_declaration  */
#line 355 "parser/pars.y"
                              { (yyval.decl) = (yyvsp[0].decl); }
#line 1964 "pars.tab.cpp"
    break;

  case 35: /* declaration: var_declaration  */
#line 356 "parser/pars.y"
                              { (yyval.decl) = (yyvsp[0].decl); }
#line 1970 "pars.tab.cpp"
    break;

  case 36: /* declaration: constant_declaration  */
#line 357 "parser/pars.y"
                                   { (yyval.decl) = (yyvsp[0].decl); }
#line 1976 "pars.tab.cpp"
    break;

  case 37: /* array_type_definition: ARRAY '(' array_index_list ')' OF var_type  */
#line 363 "parser/pars.y"
        {
            (yyval.v_type) = new TypeNode(TypeNode::array_);
            (yyval.v_type)->indexes = (yyvsp[-3].array_indexes);
            (yyval.v_type)->element_type = (yyvsp[0].v_type);
        }
#line 1986 "pars.tab.cpp"
    break;

  case 38: /* array_type_definition: ARRAY '(' unconstrained_array_index_list ')' OF var_type  */
#line 369 "parser/pars.y"
        {
            (yyval.v_type) = new TypeNode(TypeNode::array_);
            (yyval.v_type)->indexes = (yyvsp[-3].array_indexes);
            (yyval.v_type)->element_type = (yyvsp[0].v_type);
        }
#line 1996 "pars.tab.cpp"
    break;

  case 39: /* type_declaration: TYPE ID IS array_type_definition  */
#line 379 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-2].id_const), nullptr, (yyvsp[0].v_type));
        }
#line 2005 "pars.tab.cpp"
    break;

  case 40: /* type_declaration: TYPE ID IS '(' enum_id_list ')'  */
#line 384 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-4].id_const), nullptr, nullptr);
        }
#line 2014 "pars.tab.cpp"
    break;

  case 41: /* type_declaration: TYPE ID IS RANGE range  */
#line 389 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-3].id_const), (yyvsp[0].rng), nullptr);
        }
#line 2023 "pars.tab.cpp"
    break;

  case 42: /* type_declaration: TYPE ID IS RECORD record_field_list END RECORD  */
#line 394 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-5].id_const), nullptr, nullptr);
            (yyval.decl)->record_fields = (yyvsp[-2].decl_lst);
        }
#line 2033 "pars.tab.cpp"
    break;

  case 43: /* type_declaration: TYPE ID IS NULL_STMT RECORD  */
#line 400 "parser/pars.y"
    {
        (yyval.decl) = DeclarationNode::TypeDeclaration(
            DeclarationNode::type_dec, (yyvsp[-3].id_const), nullptr, nullptr);
    }
#line 2042 "pars.tab.cpp"
    break;

  case 44: /* type_declaration: SUBTYPE ID IS var_type  */
#line 405 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-2].id_const), nullptr, (yyvsp[0].v_type));
        }
#line 2051 "pars.tab.cpp"
    break;

  case 45: /* type_declaration: SUBTYPE ID IS var_type RANGE range  */
#line 410 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::TypeDeclaration(
                DeclarationNode::type_dec, (yyvsp[-4].id_const), (yyvsp[0].rng), (yyvsp[-2].v_type));
        }
#line 2060 "pars.tab.cpp"
    break;

  case 46: /* discrete_subtype_mark: INTEGER  */
#line 418 "parser/pars.y"
                    { }
#line 2066 "pars.tab.cpp"
    break;

  case 47: /* discrete_subtype_mark: BOOLEAN  */
#line 419 "parser/pars.y"
                    { }
#line 2072 "pars.tab.cpp"
    break;

  case 48: /* discrete_subtype_mark: CHARACTER  */
#line 420 "parser/pars.y"
                    { }
#line 2078 "pars.tab.cpp"
    break;

  case 49: /* discrete_subtype_mark: dotted_name  */
#line 421 "parser/pars.y"
                    { }
#line 2084 "pars.tab.cpp"
    break;

  case 50: /* array_index_list: array_index  */
#line 427 "parser/pars.y"
        { (yyval.array_indexes) = new ArrayIndexListNode((yyvsp[0].array_index)); }
#line 2090 "pars.tab.cpp"
    break;

  case 51: /* array_index_list: array_index_list ',' array_index  */
#line 429 "parser/pars.y"
        { (yyval.array_indexes) = ArrayIndexListNode::Append((yyvsp[-2].array_indexes), (yyvsp[0].array_index)); }
#line 2096 "pars.tab.cpp"
    break;

  case 52: /* unconstrained_array_index_list: discrete_subtype_mark RANGE '<' '>'  */
#line 435 "parser/pars.y"
        {
            (yyval.array_indexes) = new ArrayIndexListNode(
                new ArrayIndexNode(nullptr, nullptr));
        }
#line 2105 "pars.tab.cpp"
    break;

  case 53: /* unconstrained_array_index_list: unconstrained_array_index_list ',' discrete_subtype_mark RANGE '<' '>'  */
#line 440 "parser/pars.y"
        {
            (yyval.array_indexes) = ArrayIndexListNode::Append(
                (yyvsp[-5].array_indexes), new ArrayIndexNode(nullptr, nullptr));
        }
#line 2114 "pars.tab.cpp"
    break;

  case 54: /* array_index: range  */
#line 449 "parser/pars.y"
        { (yyval.array_index) = new ArrayIndexNode(nullptr, (yyvsp[0].rng)); }
#line 2120 "pars.tab.cpp"
    break;

  case 55: /* array_index: discrete_subtype_mark  */
#line 451 "parser/pars.y"
        { (yyval.array_index) = new ArrayIndexNode(nullptr, nullptr); }
#line 2126 "pars.tab.cpp"
    break;

  case 56: /* array_index: discrete_subtype_mark RANGE range  */
#line 453 "parser/pars.y"
        { (yyval.array_index) = new ArrayIndexNode(nullptr, (yyvsp[0].rng)); }
#line 2132 "pars.tab.cpp"
    break;

  case 61: /* record_field_list: record_field_declaration ';'  */
#line 468 "parser/pars.y"
        { (yyval.decl_lst) = new DeclarationListNode((yyvsp[-1].decl)); }
#line 2138 "pars.tab.cpp"
    break;

  case 62: /* record_field_list: record_field_list record_field_declaration ';'  */
#line 470 "parser/pars.y"
        { (yyval.decl_lst) = DeclarationListNode::Append((yyvsp[-2].decl_lst), (yyvsp[-1].decl)); }
#line 2144 "pars.tab.cpp"
    break;

  case 63: /* var_declaration: var_list ':' STRING '(' range ')'  */
#line 476 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec,
                (yyvsp[-5].var_lst),
                new TypeNode(TypeNode::const_string)
            );
            (yyval.decl)->rng = (yyvsp[-1].rng);
        }
#line 2157 "pars.tab.cpp"
    break;

  case 64: /* var_declaration: var_list ':' STRING '(' range ')' ASSIGNMENT expression  */
#line 485 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec,
                (yyvsp[-7].var_lst),
                new TypeNode(TypeNode::const_string),
                (yyvsp[0].expr)
            );
            (yyval.decl)->rng = (yyvsp[-3].rng);
        }
#line 2171 "pars.tab.cpp"
    break;

  case 65: /* var_declaration: var_list ':' var_type  */
#line 495 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, (yyvsp[-2].var_lst), (yyvsp[0].v_type));
        }
#line 2180 "pars.tab.cpp"
    break;

  case 66: /* var_declaration: var_list ':' var_type ASSIGNMENT expression  */
#line 500 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-4].var_lst), (yyvsp[-2].v_type), (yyvsp[0].expr));
        }
#line 2189 "pars.tab.cpp"
    break;

  case 67: /* var_declaration: var_list ':' array_type_definition  */
#line 505 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, (yyvsp[-2].var_lst), (yyvsp[0].v_type));
        }
#line 2198 "pars.tab.cpp"
    break;

  case 68: /* var_declaration: var_list ':' array_type_definition ASSIGNMENT expression  */
#line 510 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-4].var_lst), (yyvsp[-2].v_type), (yyvsp[0].expr));
        }
#line 2207 "pars.tab.cpp"
    break;

  case 69: /* var_declaration: var_list ':' var_type RANGE range  */
#line 515 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(
                DeclarationNode::var_dec, (yyvsp[-4].var_lst), (yyvsp[-2].v_type));
            (yyval.decl)->rng = (yyvsp[0].rng);
        }
#line 2217 "pars.tab.cpp"
    break;

  case 70: /* var_declaration: var_list ':' var_type RANGE range ASSIGNMENT expression  */
#line 521 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-6].var_lst), (yyvsp[-4].v_type), (yyvsp[0].expr));
            (yyval.decl)->rng = (yyvsp[-2].rng);
        }
#line 2227 "pars.tab.cpp"
    break;

  case 71: /* constant_declaration: var_list ':' CONSTANT var_type ASSIGNMENT expression  */
#line 530 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-5].var_lst), (yyvsp[-2].v_type), (yyvsp[0].expr));
            (yyval.decl)->is_constant = true;
        }
#line 2237 "pars.tab.cpp"
    break;

  case 72: /* constant_declaration: var_list ':' CONSTANT STRING '(' range ')' ASSIGNMENT expression  */
#line 536 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec,
                (yyvsp[-8].var_lst),
                new TypeNode(TypeNode::const_string),
                (yyvsp[0].expr)
            );
            (yyval.decl)->rng = (yyvsp[-3].rng);
            (yyval.decl)->is_constant = true;
        }
#line 2252 "pars.tab.cpp"
    break;

  case 73: /* constant_declaration: var_list ':' CONSTANT array_type_definition ASSIGNMENT expression  */
#line 547 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-5].var_lst), (yyvsp[-2].v_type), (yyvsp[0].expr));
            (yyval.decl)->is_constant = true;
        }
#line 2262 "pars.tab.cpp"
    break;

  case 74: /* constant_declaration: var_list ':' CONSTANT var_type RANGE range ASSIGNMENT expression  */
#line 553 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclarationAssignment(
                DeclarationNode::var_dec, (yyvsp[-7].var_lst), (yyvsp[-4].v_type), (yyvsp[0].expr));
            (yyval.decl)->rng = (yyvsp[-2].rng);
            (yyval.decl)->is_constant = true;
        }
#line 2273 "pars.tab.cpp"
    break;

  case 75: /* param_declaration: var_list ':' var_type  */
#line 564 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, (yyvsp[-2].var_lst), (yyvsp[0].v_type));
            (yyval.decl)->param_mode = DeclarationNode::mode_in;
        }
#line 2282 "pars.tab.cpp"
    break;

  case 76: /* param_declaration: var_list ':' IN var_type  */
#line 569 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, (yyvsp[-3].var_lst), (yyvsp[0].v_type));
            (yyval.decl)->param_mode = DeclarationNode::mode_in;
        }
#line 2291 "pars.tab.cpp"
    break;

  case 77: /* param_declaration: var_list ':' OUT var_type  */
#line 574 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, (yyvsp[-3].var_lst), (yyvsp[0].v_type));
            (yyval.decl)->param_mode = DeclarationNode::mode_out;
        }
#line 2300 "pars.tab.cpp"
    break;

  case 78: /* param_declaration: var_list ':' IN OUT var_type  */
#line 579 "parser/pars.y"
        {
            (yyval.decl) = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, (yyvsp[-4].var_lst), (yyvsp[0].v_type));
            (yyval.decl)->param_mode = DeclarationNode::mode_in_out;
        }
#line 2309 "pars.tab.cpp"
    break;

  case 79: /* record_field_declaration: var_list ':' var_type  */
#line 588 "parser/pars.y"
        { (yyval.decl) = DeclarationNode::VarDeclaration(DeclarationNode::var_dec, (yyvsp[-2].var_lst), (yyvsp[0].v_type)); }
#line 2315 "pars.tab.cpp"
    break;

  case 80: /* record_field_declaration: var_list ':' var_type ASSIGNMENT expression  */
#line 590 "parser/pars.y"
        { (yyval.decl) = DeclarationNode::VarDeclarationAssignment(DeclarationNode::var_dec, (yyvsp[-4].var_lst), (yyvsp[-2].v_type), (yyvsp[0].expr)); }
#line 2321 "pars.tab.cpp"
    break;

  case 81: /* var_list: ID  */
#line 594 "parser/pars.y"
              { (yyval.var_lst) = new VarListNode((yyvsp[0].id_const));}
#line 2327 "pars.tab.cpp"
    break;

  case 82: /* var_list: var_list ',' ID  */
#line 595 "parser/pars.y"
                            { (yyval.var_lst) = VarListNode::Append((yyvsp[-2].var_lst), (yyvsp[0].id_const)); }
#line 2333 "pars.tab.cpp"
    break;

  case 83: /* func_param_list: param_declaration  */
#line 600 "parser/pars.y"
                  { (yyval.param_lst) = new FuncParamListNode((yyvsp[0].decl)); }
#line 2339 "pars.tab.cpp"
    break;

  case 84: /* func_param_list: func_param_list ';' param_declaration  */
#line 602 "parser/pars.y"
                  { (yyval.param_lst) = FuncParamListNode::Append((yyvsp[-2].param_lst), (yyvsp[0].decl)); }
#line 2345 "pars.tab.cpp"
    break;

  case 85: /* stmt_list: stmt  */
#line 607 "parser/pars.y"
                 { (yyval.stmt_lst) = new StmtListNode((yyvsp[0].stmt)); }
#line 2351 "pars.tab.cpp"
    break;

  case 86: /* stmt_list: stmt_list stmt  */
#line 608 "parser/pars.y"
                           { (yyval.stmt_lst) = StmtListNode::Append((yyvsp[-1].stmt_lst), (yyvsp[0].stmt)); }
#line 2357 "pars.tab.cpp"
    break;

  case 87: /* procedure_call_stmt: postfix_expression ';'  */
#line 614 "parser/pars.y"
    {
        (yyval.stmt) = StmtNode::StmtFromCallExpr((yyvsp[-1].expr));
    }
#line 2365 "pars.tab.cpp"
    break;

  case 88: /* stmt: return_stmt  */
#line 621 "parser/pars.y"
                  { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2371 "pars.tab.cpp"
    break;

  case 89: /* stmt: loop_stmt  */
#line 622 "parser/pars.y"
                { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2377 "pars.tab.cpp"
    break;

  case 90: /* stmt: if_stmt  */
#line 623 "parser/pars.y"
              { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2383 "pars.tab.cpp"
    break;

  case 91: /* stmt: exit_stmt  */
#line 624 "parser/pars.y"
                { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2389 "pars.tab.cpp"
    break;

  case 92: /* stmt: assignment_stmt  */
#line 625 "parser/pars.y"
                      { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2395 "pars.tab.cpp"
    break;

  case 93: /* stmt: case_stmt  */
#line 626 "parser/pars.y"
                { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2401 "pars.tab.cpp"
    break;

  case 94: /* stmt: procedure_call_stmt  */
#line 627 "parser/pars.y"
                          { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2407 "pars.tab.cpp"
    break;

  case 95: /* stmt: raise_stmt  */
#line 628 "parser/pars.y"
                 { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2413 "pars.tab.cpp"
    break;

  case 96: /* stmt: block_statement  */
#line 629 "parser/pars.y"
                      { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2419 "pars.tab.cpp"
    break;

  case 97: /* stmt: NULL_STMT ';'  */
#line 631 "parser/pars.y"
    {
        (yyval.stmt) = nullptr;
    }
#line 2427 "pars.tab.cpp"
    break;

  case 98: /* raise_stmt: RAISE ID ';'  */
#line 638 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromRaise((yyvsp[-1].id_const));
        }
#line 2435 "pars.tab.cpp"
    break;

  case 99: /* raise_stmt: RAISE ';'  */
#line 642 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromRaise(nullptr);
        }
#line 2443 "pars.tab.cpp"
    break;

  case 100: /* block_statement: BEGIN_TOKEN stmt_list exception_part_empty END ';'  */
#line 650 "parser/pars.y"
        {
            (yyval.stmt) = nullptr;
        }
#line 2451 "pars.tab.cpp"
    break;

  case 101: /* block_statement: DECLARE declaration_list_empty BEGIN_TOKEN stmt_list exception_part_empty END ';'  */
#line 655 "parser/pars.y"
        {
            (yyval.stmt) = nullptr;
        }
#line 2459 "pars.tab.cpp"
    break;

  case 102: /* return_stmt: RETURN expression ';'  */
#line 661 "parser/pars.y"
                                    {(yyval.stmt) = StmtNode:: StmtFromReturn ((yyvsp[-1].expr));}
#line 2465 "pars.tab.cpp"
    break;

  case 103: /* return_stmt: RETURN ';'  */
#line 662 "parser/pars.y"
                         {(yyval.stmt) = StmtNode:: StmtFromReturn (NULL);}
#line 2471 "pars.tab.cpp"
    break;

  case 104: /* loop_stmt: while_stmt  */
#line 667 "parser/pars.y"
                 { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2477 "pars.tab.cpp"
    break;

  case 105: /* loop_stmt: for_stmt  */
#line 668 "parser/pars.y"
               { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2483 "pars.tab.cpp"
    break;

  case 106: /* loop_stmt: simple_loop_stmt  */
#line 669 "parser/pars.y"
                       { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2489 "pars.tab.cpp"
    break;

  case 107: /* loop_stmt: ID ':' while_stmt  */
#line 670 "parser/pars.y"
                        { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2495 "pars.tab.cpp"
    break;

  case 108: /* loop_stmt: ID ':' for_stmt  */
#line 671 "parser/pars.y"
                      { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2501 "pars.tab.cpp"
    break;

  case 109: /* loop_stmt: ID ':' simple_loop_stmt  */
#line 672 "parser/pars.y"
                              { (yyval.stmt) = (yyvsp[0].stmt); }
#line 2507 "pars.tab.cpp"
    break;

  case 110: /* for_stmt: FOR ID IN range LOOP stmt_list END LOOP ';'  */
#line 678 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-7].id_const), (yyvsp[-5].rng), (yyvsp[-3].stmt_lst));
        }
#line 2515 "pars.tab.cpp"
    break;

  case 111: /* for_stmt: FOR ID IN expression LOOP stmt_list END LOOP ';'  */
#line 682 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-7].id_const), NULL, (yyvsp[-3].stmt_lst));
        }
#line 2523 "pars.tab.cpp"
    break;

  case 112: /* for_stmt: FOR ID IN REVERSE range LOOP stmt_list END LOOP ';'  */
#line 686 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-8].id_const), (yyvsp[-5].rng), (yyvsp[-3].stmt_lst));
        }
#line 2531 "pars.tab.cpp"
    break;

  case 113: /* for_stmt: FOR ID IN REVERSE expression LOOP stmt_list END LOOP ';'  */
#line 690 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-8].id_const), NULL, (yyvsp[-3].stmt_lst));
        }
#line 2539 "pars.tab.cpp"
    break;

  case 114: /* for_stmt: FOR ID IN range LOOP stmt_list END LOOP ID ';'  */
#line 694 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-8].id_const), (yyvsp[-6].rng), (yyvsp[-4].stmt_lst));
        }
#line 2547 "pars.tab.cpp"
    break;

  case 115: /* for_stmt: FOR ID IN expression LOOP stmt_list END LOOP ID ';'  */
#line 698 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-8].id_const), NULL, (yyvsp[-4].stmt_lst));
        }
#line 2555 "pars.tab.cpp"
    break;

  case 116: /* for_stmt: FOR ID IN REVERSE range LOOP stmt_list END LOOP ID ';'  */
#line 702 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-9].id_const), (yyvsp[-6].rng), (yyvsp[-4].stmt_lst));
        }
#line 2563 "pars.tab.cpp"
    break;

  case 117: /* for_stmt: FOR ID IN REVERSE expression LOOP stmt_list END LOOP ID ';'  */
#line 706 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromForLoop((yyvsp[-9].id_const), NULL, (yyvsp[-4].stmt_lst));
        }
#line 2571 "pars.tab.cpp"
    break;

  case 118: /* while_stmt: WHILE expression LOOP stmt_list END LOOP ';'  */
#line 713 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromWhileLoop((yyvsp[-5].expr), (yyvsp[-3].stmt_lst));
        }
#line 2579 "pars.tab.cpp"
    break;

  case 119: /* while_stmt: WHILE expression LOOP stmt_list END LOOP ID ';'  */
#line 717 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromWhileLoop((yyvsp[-6].expr), (yyvsp[-4].stmt_lst));
        }
#line 2587 "pars.tab.cpp"
    break;

  case 120: /* simple_loop_stmt: LOOP stmt_list END LOOP ';'  */
#line 725 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromSimpleLoop((yyvsp[-3].stmt_lst));
        }
#line 2595 "pars.tab.cpp"
    break;

  case 121: /* simple_loop_stmt: LOOP stmt_list END LOOP ID ';'  */
#line 729 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromSimpleLoop((yyvsp[-4].stmt_lst));
        }
#line 2603 "pars.tab.cpp"
    break;

  case 122: /* exit_stmt: EXIT ';'  */
#line 737 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromExit(NULL);
        }
#line 2611 "pars.tab.cpp"
    break;

  case 123: /* exit_stmt: EXIT WHEN expression ';'  */
#line 741 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromExit((yyvsp[-1].expr));
        }
#line 2619 "pars.tab.cpp"
    break;

  case 124: /* exit_stmt: EXIT ID ';'  */
#line 745 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromExit(NULL);
        }
#line 2627 "pars.tab.cpp"
    break;

  case 125: /* exit_stmt: EXIT ID WHEN expression ';'  */
#line 749 "parser/pars.y"
        {
            (yyval.stmt) = StmtNode::StmtFromExit((yyvsp[-1].expr));
        }
#line 2635 "pars.tab.cpp"
    break;

  case 126: /* if_stmt: IF expression THEN stmt_list elsif_stmt_list else_stmt END IF ';'  */
#line 755 "parser/pars.y"
                                                                            {(yyval.stmt) = StmtNode:: StmtFromIfWithElsif ((yyvsp[-7].expr), (yyvsp[-5].stmt_lst), (yyvsp[-4].elsf_lst_stmt), (yyvsp[-3].els_stmt));}
#line 2641 "pars.tab.cpp"
    break;

  case 127: /* if_stmt: IF expression THEN stmt_list else_stmt END IF ';'  */
#line 756 "parser/pars.y"
                                                                  {(yyval.stmt) = StmtNode:: StmtFromIf ((yyvsp[-6].expr), (yyvsp[-4].stmt_lst), (yyvsp[-3].els_stmt));}
#line 2647 "pars.tab.cpp"
    break;

  case 128: /* case_stmt: CASE expression IS case_alternative_list END CASE ';'  */
#line 762 "parser/pars.y"
        { (yyval.stmt) = StmtNode::StmtFromCase((yyvsp[-5].expr), (yyvsp[-3].stmt_lst)); }
#line 2653 "pars.tab.cpp"
    break;

  case 129: /* case_alternative_list: case_regular_list  */
#line 769 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2659 "pars.tab.cpp"
    break;

  case 130: /* case_alternative_list: case_regular_list case_others  */
#line 771 "parser/pars.y"
        {
            if ((yyvsp[-1].stmt_lst) && (yyvsp[0].stmt_lst)) {
                for (auto stmt : *(yyvsp[0].stmt_lst)->stmts) {
                    (yyvsp[-1].stmt_lst)->stmts->push_back(stmt);
                }
                (yyval.stmt_lst) = (yyvsp[-1].stmt_lst);
            } else {
                (yyval.stmt_lst) = (yyvsp[-1].stmt_lst) ? (yyvsp[-1].stmt_lst) : (yyvsp[0].stmt_lst);
            }
        }
#line 2674 "pars.tab.cpp"
    break;

  case 131: /* case_alternative_list: case_others  */
#line 782 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2680 "pars.tab.cpp"
    break;

  case 132: /* case_regular_list: case_alternative  */
#line 788 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2686 "pars.tab.cpp"
    break;

  case 133: /* case_regular_list: case_regular_list case_alternative  */
#line 790 "parser/pars.y"
        {
            if ((yyvsp[-1].stmt_lst) && (yyvsp[0].stmt_lst)) {
                for (auto stmt : *(yyvsp[0].stmt_lst)->stmts) {
                    (yyvsp[-1].stmt_lst)->stmts->push_back(stmt);
                }
                (yyval.stmt_lst) = (yyvsp[-1].stmt_lst);
            } else {
                (yyval.stmt_lst) = (yyvsp[-1].stmt_lst) ? (yyvsp[-1].stmt_lst) : (yyvsp[0].stmt_lst);
            }
        }
#line 2701 "pars.tab.cpp"
    break;

  case 134: /* case_alternative: WHEN choice_list ARROW stmt_list  */
#line 805 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2707 "pars.tab.cpp"
    break;

  case 135: /* case_others: WHEN OTHERS ARROW stmt_list  */
#line 811 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2713 "pars.tab.cpp"
    break;

  case 136: /* exception_part_empty: %empty  */
#line 818 "parser/pars.y"
        { (yyval.exception_handlers) = nullptr; }
#line 2719 "pars.tab.cpp"
    break;

  case 137: /* exception_part_empty: exception_part  */
#line 820 "parser/pars.y"
        { (yyval.exception_handlers) = (yyvsp[0].exception_handlers); }
#line 2725 "pars.tab.cpp"
    break;

  case 138: /* exception_part: EXCEPTION exception_handler_list  */
#line 826 "parser/pars.y"
        { (yyval.exception_handlers) = (yyvsp[0].exception_handlers); }
#line 2731 "pars.tab.cpp"
    break;

  case 139: /* exception_handler_list: exception_handler  */
#line 832 "parser/pars.y"
        { (yyval.exception_handlers) = new ExceptionHandlerListNode((yyvsp[0].stmt_lst)); }
#line 2737 "pars.tab.cpp"
    break;

  case 140: /* exception_handler_list: exception_handler_list exception_handler  */
#line 834 "parser/pars.y"
        { (yyval.exception_handlers) = ExceptionHandlerListNode::Append((yyvsp[-1].exception_handlers), (yyvsp[0].stmt_lst)); }
#line 2743 "pars.tab.cpp"
    break;

  case 141: /* exception_handler: WHEN choice_list ARROW stmt_list  */
#line 840 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2749 "pars.tab.cpp"
    break;

  case 142: /* exception_handler: WHEN OTHERS ARROW stmt_list  */
#line 842 "parser/pars.y"
        { (yyval.stmt_lst) = (yyvsp[0].stmt_lst); }
#line 2755 "pars.tab.cpp"
    break;

  case 143: /* choice_list: expression  */
#line 847 "parser/pars.y"
                 { /* Вариант выбора. */ }
#line 2761 "pars.tab.cpp"
    break;

  case 144: /* choice_list: range  */
#line 848 "parser/pars.y"
            { /* Диапазон выбора. */ }
#line 2767 "pars.tab.cpp"
    break;

  case 145: /* choice_list: choice_list '|' expression  */
#line 849 "parser/pars.y"
                                 { /* Следующий вариант выбора. */ }
#line 2773 "pars.tab.cpp"
    break;

  case 146: /* choice_list: choice_list '|' range  */
#line 850 "parser/pars.y"
                            { /* Следующий диапазон выбора. */ }
#line 2779 "pars.tab.cpp"
    break;

  case 147: /* elsif_stmt_list: elsif_stmt  */
#line 854 "parser/pars.y"
                            { (yyval.elsf_lst_stmt) = new ElsifStmtListNode((yyvsp[0].elsf_stmt)); }
#line 2785 "pars.tab.cpp"
    break;

  case 148: /* elsif_stmt_list: elsif_stmt_list elsif_stmt  */
#line 855 "parser/pars.y"
                                             { (yyval.elsf_lst_stmt) = ElsifStmtListNode::Append((yyvsp[-1].elsf_lst_stmt), (yyvsp[0].elsf_stmt)); }
#line 2791 "pars.tab.cpp"
    break;

  case 149: /* elsif_stmt: ELSIF expression THEN stmt_list  */
#line 859 "parser/pars.y"
                                                 { (yyval.elsf_stmt) = new ElsifStmtNode((yyvsp[-2].expr), (yyvsp[0].stmt_lst)); }
#line 2797 "pars.tab.cpp"
    break;

  case 150: /* else_stmt: %empty  */
#line 863 "parser/pars.y"
                       { (yyval.els_stmt) = 0; }
#line 2803 "pars.tab.cpp"
    break;

  case 151: /* else_stmt: ELSE stmt_list  */
#line 864 "parser/pars.y"
                              { (yyval.els_stmt) = new ElseStmtNode((yyvsp[0].stmt_lst)); }
#line 2809 "pars.tab.cpp"
    break;

  case 152: /* assignment_stmt: expression ASSIGNMENT expression ';'  */
#line 870 "parser/pars.y"
    {
        (yyval.stmt) = StmtNode::StmtFromAssigment((yyvsp[-3].expr), (yyvsp[-1].expr));
    }
#line 2817 "pars.tab.cpp"
    break;

  case 153: /* argument_list: positional_argument_list  */
#line 879 "parser/pars.y"
            {
                (yyval.expr_list) = (yyvsp[0].expr_list);
            }
#line 2825 "pars.tab.cpp"
    break;

  case 154: /* argument_list: named_argument_list  */
#line 883 "parser/pars.y"
            {
                (yyval.expr_list) = (yyvsp[0].expr_list);
            }
#line 2833 "pars.tab.cpp"
    break;

  case 155: /* argument_list: positional_argument_list ',' named_argument_list  */
#line 887 "parser/pars.y"
            {
                (yyval.expr_list) = (yyvsp[-2].expr_list);

                for (auto arg : *(yyvsp[0].expr_list)->exprs)
                    ExprListNode::Append((yyval.expr_list), arg);
            }
#line 2844 "pars.tab.cpp"
    break;

  case 156: /* positional_argument_list: expression  */
#line 898 "parser/pars.y"
        {
            (yyval.expr_list) = new ExprListNode((yyvsp[0].expr));
        }
#line 2852 "pars.tab.cpp"
    break;

  case 157: /* positional_argument_list: positional_argument_list ',' expression  */
#line 902 "parser/pars.y"
        {
            (yyval.expr_list) = ExprListNode::Append((yyvsp[-2].expr_list), (yyvsp[0].expr));
        }
#line 2860 "pars.tab.cpp"
    break;

  case 158: /* named_argument_list: named_argument  */
#line 910 "parser/pars.y"
        {
            (yyval.expr_list) = new ExprListNode((yyvsp[0].expr));
        }
#line 2868 "pars.tab.cpp"
    break;

  case 159: /* named_argument_list: named_argument_list ',' named_argument  */
#line 914 "parser/pars.y"
        {
            (yyval.expr_list) = ExprListNode::Append((yyvsp[-2].expr_list), (yyvsp[0].expr));
        }
#line 2876 "pars.tab.cpp"
    break;

  case 160: /* named_argument: ID ARROW expression  */
#line 922 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromNamedArgument((yyvsp[-2].id_const), (yyvsp[0].expr));
        }
#line 2884 "pars.tab.cpp"
    break;

  case 161: /* expression: nonlogical_expression  */
#line 930 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 2890 "pars.tab.cpp"
    break;

  case 162: /* expression: logical_and_expression  */
#line 932 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 2896 "pars.tab.cpp"
    break;

  case 163: /* expression: logical_or_expression  */
#line 934 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 2902 "pars.tab.cpp"
    break;

  case 164: /* expression: logical_xor_expression  */
#line 936 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 2908 "pars.tab.cpp"
    break;

  case 165: /* logical_and_expression: nonlogical_expression AND nonlogical_expression  */
#line 941 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_and_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2917 "pars.tab.cpp"
    break;

  case 166: /* logical_and_expression: logical_and_expression AND nonlogical_expression  */
#line 946 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_and_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2926 "pars.tab.cpp"
    break;

  case 167: /* logical_or_expression: nonlogical_expression OR nonlogical_expression  */
#line 954 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_or_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2935 "pars.tab.cpp"
    break;

  case 168: /* logical_or_expression: logical_or_expression OR nonlogical_expression  */
#line 959 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_or_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2944 "pars.tab.cpp"
    break;

  case 169: /* logical_xor_expression: nonlogical_expression XOR nonlogical_expression  */
#line 967 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_xor_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2953 "pars.tab.cpp"
    break;

  case 170: /* logical_xor_expression: logical_xor_expression XOR nonlogical_expression  */
#line 972 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprOperation(
                ExprNode::expr_xor_expr, (yyvsp[-2].expr), (yyvsp[0].expr));
        }
#line 2962 "pars.tab.cpp"
    break;

  case 171: /* nonlogical_expression: postfix_expression  */
#line 981 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 2968 "pars.tab.cpp"
    break;

  case 172: /* nonlogical_expression: nonlogical_expression '+' nonlogical_expression  */
#line 983 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_plus_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 2974 "pars.tab.cpp"
    break;

  case 173: /* nonlogical_expression: nonlogical_expression '-' nonlogical_expression  */
#line 985 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_minus_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 2980 "pars.tab.cpp"
    break;

  case 174: /* nonlogical_expression: nonlogical_expression '*' nonlogical_expression  */
#line 987 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_mult_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 2986 "pars.tab.cpp"
    break;

  case 175: /* nonlogical_expression: nonlogical_expression '/' nonlogical_expression  */
#line 989 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_div_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 2992 "pars.tab.cpp"
    break;

  case 176: /* nonlogical_expression: nonlogical_expression MOD nonlogical_expression  */
#line 991 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_mod_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 2998 "pars.tab.cpp"
    break;

  case 177: /* nonlogical_expression: nonlogical_expression REM nonlogical_expression  */
#line 993 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_rem_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3004 "pars.tab.cpp"
    break;

  case 178: /* nonlogical_expression: nonlogical_expression '>' nonlogical_expression  */
#line 995 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_more_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3010 "pars.tab.cpp"
    break;

  case 179: /* nonlogical_expression: nonlogical_expression '<' nonlogical_expression  */
#line 997 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_less_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3016 "pars.tab.cpp"
    break;

  case 180: /* nonlogical_expression: nonlogical_expression MORE_OR_EQUAL nonlogical_expression  */
#line 999 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_more_equal_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3022 "pars.tab.cpp"
    break;

  case 181: /* nonlogical_expression: nonlogical_expression LESS_OR_EQUAL nonlogical_expression  */
#line 1001 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_less_equal_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3028 "pars.tab.cpp"
    break;

  case 182: /* nonlogical_expression: nonlogical_expression '=' nonlogical_expression  */
#line 1003 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_equal_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3034 "pars.tab.cpp"
    break;

  case 183: /* nonlogical_expression: nonlogical_expression NOT_EQUAL nonlogical_expression  */
#line 1005 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_not_equal_expr, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 3040 "pars.tab.cpp"
    break;

  case 184: /* nonlogical_expression: NOT nonlogical_expression  */
#line 1007 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::not_expr, (yyvsp[0].expr), NULL); }
#line 3046 "pars.tab.cpp"
    break;

  case 185: /* nonlogical_expression: ABS nonlogical_expression  */
#line 1009 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::expr_abs_expr, (yyvsp[0].expr), NULL); }
#line 3052 "pars.tab.cpp"
    break;

  case 186: /* nonlogical_expression: '-' nonlogical_expression  */
#line 1011 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprOperation(ExprNode::uminus_expr, (yyvsp[0].expr), NULL); }
#line 3058 "pars.tab.cpp"
    break;

  case 187: /* nonlogical_expression: '+' nonlogical_expression  */
#line 1013 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 3064 "pars.tab.cpp"
    break;

  case 188: /* primary_expression: CONST_BOOL  */
#line 1019 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromBoolConst(ExprNode::const_bool, (yyvsp[0].int_const)); }
#line 3070 "pars.tab.cpp"
    break;

  case 189: /* primary_expression: CONST_CHARACTER  */
#line 1021 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromCharConst(ExprNode::const_character, (yyvsp[0].char_const)); }
#line 3076 "pars.tab.cpp"
    break;

  case 190: /* primary_expression: CONST_STRING  */
#line 1023 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromStringConst(ExprNode::const_string, (yyvsp[0].string_const)); }
#line 3082 "pars.tab.cpp"
    break;

  case 191: /* primary_expression: CONST_INTEGER  */
#line 1025 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromIntConst(ExprNode::const_integer, (yyvsp[0].int_const)); }
#line 3088 "pars.tab.cpp"
    break;

  case 192: /* primary_expression: CONST_FLOAT  */
#line 1027 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromFloatConst(ExprNode::const_float, (yyvsp[0].float_const)); }
#line 3094 "pars.tab.cpp"
    break;

  case 193: /* primary_expression: ID  */
#line 1029 "parser/pars.y"
        { (yyval.expr) = ExprNode::ExprFromId(ExprNode::id_, (yyvsp[0].id_const)); }
#line 3100 "pars.tab.cpp"
    break;

  case 194: /* primary_expression: INTEGER '(' expression ')'  */
#line 1033 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromTypeConversion(
                new string("Integer"), (yyvsp[-1].expr));
        }
#line 3109 "pars.tab.cpp"
    break;

  case 195: /* primary_expression: FLOAT '(' expression ')'  */
#line 1038 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromTypeConversion(
                new string("Float"), (yyvsp[-1].expr));
        }
#line 3118 "pars.tab.cpp"
    break;

  case 196: /* primary_expression: BOOLEAN '(' expression ')'  */
#line 1043 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromTypeConversion(
                new string("Boolean"), (yyvsp[-1].expr));
        }
#line 3127 "pars.tab.cpp"
    break;

  case 197: /* primary_expression: CHARACTER '(' expression ')'  */
#line 1048 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromTypeConversion(
                new string("Character"), (yyvsp[-1].expr));
        }
#line 3136 "pars.tab.cpp"
    break;

  case 198: /* primary_expression: STRING '(' expression ')'  */
#line 1053 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromTypeConversion(
                new string("String"), (yyvsp[-1].expr));
        }
#line 3145 "pars.tab.cpp"
    break;

  case 199: /* primary_expression: postfix_expression '\'' '(' expression ')'  */
#line 1060 "parser/pars.y"
    {
        (yyval.expr) = ExprNode::ExprFromQualifiedExpr((yyvsp[-4].expr)->Name, (yyvsp[-1].expr));
    }
#line 3153 "pars.tab.cpp"
    break;

  case 200: /* primary_expression: '(' expression ')'  */
#line 1066 "parser/pars.y"
        {
            (yyval.expr) = (yyvsp[-1].expr);
        }
#line 3161 "pars.tab.cpp"
    break;

  case 201: /* primary_expression: '(' aggregate_list ')'  */
#line 1070 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromExprLiteral(ExprNode::literal, (yyvsp[-1].expr_list));
        }
#line 3169 "pars.tab.cpp"
    break;

  case 202: /* postfix_expression: primary_expression  */
#line 1078 "parser/pars.y"
        { (yyval.expr) = (yyvsp[0].expr); }
#line 3175 "pars.tab.cpp"
    break;

  case 203: /* postfix_expression: postfix_expression '(' argument_list ')'  */
#line 1082 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromApply((yyvsp[-3].expr), (yyvsp[-1].expr_list));
        }
#line 3183 "pars.tab.cpp"
    break;

  case 204: /* postfix_expression: postfix_expression '.' ID  */
#line 1088 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromFieldAccess((yyvsp[-2].expr), (yyvsp[0].id_const));
        }
#line 3191 "pars.tab.cpp"
    break;

  case 205: /* postfix_expression: postfix_expression '\'' ID  */
#line 1094 "parser/pars.y"
        {
            (yyval.expr) = ExprNode::ExprFromAttribute((yyvsp[-2].expr), (yyvsp[0].id_const));
        }
#line 3199 "pars.tab.cpp"
    break;

  case 206: /* postfix_expression: postfix_expression '\'' RANGE  */
#line 1098 "parser/pars.y"
    {
        (yyval.expr) = ExprNode::ExprFromAttribute(
            (yyvsp[-2].expr), new std::string("Range"));
    }
#line 3208 "pars.tab.cpp"
    break;

  case 207: /* aggregate_list: positional_aggregate_list  */
#line 1107 "parser/pars.y"
      {
          (yyval.expr_list) = (yyvsp[0].expr_list);
      }
#line 3216 "pars.tab.cpp"
    break;

  case 208: /* aggregate_list: named_argument_list  */
#line 1111 "parser/pars.y"
      {
          (yyval.expr_list) = (yyvsp[0].expr_list);
      }
#line 3224 "pars.tab.cpp"
    break;

  case 209: /* aggregate_list: expression ',' named_argument_list  */
#line 1115 "parser/pars.y"
      {
          (yyval.expr_list) = new ExprListNode((yyvsp[-2].expr));

          for (auto arg : *(yyvsp[0].expr_list)->exprs)
              ExprListNode::Append((yyval.expr_list), arg);
      }
#line 3235 "pars.tab.cpp"
    break;

  case 210: /* aggregate_list: positional_aggregate_list ',' named_argument_list  */
#line 1122 "parser/pars.y"
      {
          (yyval.expr_list) = (yyvsp[-2].expr_list);

          for (auto arg : *(yyvsp[0].expr_list)->exprs)
              ExprListNode::Append((yyval.expr_list), arg);
      }
#line 3246 "pars.tab.cpp"
    break;

  case 211: /* positional_aggregate_list: expression ',' expression  */
#line 1133 "parser/pars.y"
      {
          (yyval.expr_list) = new ExprListNode((yyvsp[-2].expr));
          (yyval.expr_list) = ExprListNode::Append((yyval.expr_list), (yyvsp[0].expr));
      }
#line 3255 "pars.tab.cpp"
    break;

  case 212: /* positional_aggregate_list: positional_aggregate_list ',' expression  */
#line 1138 "parser/pars.y"
      {
          (yyval.expr_list) = ExprListNode::Append((yyvsp[-2].expr_list), (yyvsp[0].expr));
      }
#line 3263 "pars.tab.cpp"
    break;

  case 213: /* range: expression DOUBLE_DOT expression  */
#line 1147 "parser/pars.y"
    {
        (yyval.rng) = new RangeNode((yyvsp[-2].expr), (yyvsp[0].expr));
    }
#line 3271 "pars.tab.cpp"
    break;

  case 214: /* var_type: INTEGER  */
#line 1152 "parser/pars.y"
                  { (yyval.v_type) = new TypeNode(TypeNode::const_integer); }
#line 3277 "pars.tab.cpp"
    break;

  case 215: /* var_type: BOOLEAN  */
#line 1153 "parser/pars.y"
              { (yyval.v_type) = new TypeNode(TypeNode::const_bool); }
#line 3283 "pars.tab.cpp"
    break;

  case 216: /* var_type: FLOAT  */
#line 1154 "parser/pars.y"
            { (yyval.v_type) = new TypeNode(TypeNode::const_float); }
#line 3289 "pars.tab.cpp"
    break;

  case 217: /* var_type: CHARACTER  */
#line 1155 "parser/pars.y"
                { (yyval.v_type) = new TypeNode(TypeNode::const_character); }
#line 3295 "pars.tab.cpp"
    break;

  case 218: /* var_type: STRING  */
#line 1156 "parser/pars.y"
             { (yyval.v_type) = new TypeNode(TypeNode::const_string); }
#line 3301 "pars.tab.cpp"
    break;

  case 219: /* var_type: ID  */
#line 1157 "parser/pars.y"
         { (yyval.v_type) = new TypeNode(TypeNode::id_,(yyvsp[0].id_const)); }
#line 3307 "pars.tab.cpp"
    break;


#line 3311 "pars.tab.cpp"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 1160 "parser/pars.y"
