-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: обработчик всех остальных исключений.

procedure Exception_Others_Handler_Test is
begin
    raise Constraint_Error;
exception
    when others =>
        null;
end Exception_Others_Handler_Test;