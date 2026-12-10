-- TEST: decl_08_missing_initializer_expression.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: после оператора присваивания в объявлении
-- переменной отсутствует выражение.

procedure Missing_Initializer_Test is
    Value : Integer := ;
begin
    null;
end Missing_Initializer_Test;