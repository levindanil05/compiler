-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: секция exception с одним обработчиком when.

procedure Exception_Single_Handler_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        null;
end Exception_Single_Handler_Test;