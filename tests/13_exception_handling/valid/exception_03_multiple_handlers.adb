-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: несколько последовательных обработчиков when.

procedure Exception_Multiple_Handlers_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        null;
    when Program_Error =>
        null;
end Exception_Multiple_Handlers_Test;