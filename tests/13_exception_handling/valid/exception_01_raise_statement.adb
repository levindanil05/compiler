-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: оператор raise с именем исключения.

procedure Exception_Raise_Statement_Test is
begin
    raise Constraint_Error;
end Exception_Raise_Statement_Test;