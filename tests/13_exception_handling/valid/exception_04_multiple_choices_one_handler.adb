-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: список исключений через вертикальную черту.

procedure Exception_Multiple_Choices_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error | Program_Error =>
        null;
end Exception_Multiple_Choices_Test;