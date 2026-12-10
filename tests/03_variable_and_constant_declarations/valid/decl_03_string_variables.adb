-- TEST: decl_03_string_variables.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявления строковых переменных и строковых констант.

procedure String_Variables_Test is
    Message : String(1 .. 5) := "Hello";
    Greeting : constant String(1 .. 5) := "World";
begin
    Message := Greeting;
end String_Variables_Test;