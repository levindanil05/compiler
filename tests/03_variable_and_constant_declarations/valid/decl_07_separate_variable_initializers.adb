-- TEST: decl_07_separate_variable_initializers.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: несколько переменных одного типа с разными
-- начальными значениями в отдельных объявлениях.

procedure Separate_Initializers_Test is
    First : Integer := 10;
    Second : Integer := 20;
    Third : Integer := First + Second;
    Fourth : Integer := Third * 2;
begin
    null;
end Separate_Initializers_Test;