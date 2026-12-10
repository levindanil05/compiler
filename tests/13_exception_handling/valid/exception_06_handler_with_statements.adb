-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: последовательность операторов внутри обработчика.

procedure Exception_Handler_Statements_Test is
    Result : Integer := 0;
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        Result := 1;
        Result := Result + 1;
        null;
end Exception_Handler_Statements_Test;