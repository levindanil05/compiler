-- TEST: decl_06_multiple_variables_one_type.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление нескольких переменных одного типа
-- через общий список идентификаторов.

procedure Multiple_Variables_Test is
    First, Second, Third : Integer;
    Name, Surname : String(1 .. 5);
    Is_Ready, Is_Active : Boolean := True;
begin
    First := 10;
    Second := 20;
    Third := First + Second;
    Name := "Hello";
    Surname := "World";
end Multiple_Variables_Test;