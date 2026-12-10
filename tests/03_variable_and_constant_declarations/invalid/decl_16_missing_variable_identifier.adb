-- TEST: decl_16_missing_variable_identifier.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие идентификатора перед двоеточием
-- в объявлении переменной.

procedure Missing_Variable_Identifier_Test is
    : Integer := 10;
begin
    null;
end Missing_Variable_Identifier_Test;