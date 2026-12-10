-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: последовательность операторов сложения и умножения.

procedure Operator_Precedence_Test is
    Result : Integer;
begin
    Result := 2 + 3 * 4 - 8 / 2;
end Operator_Precedence_Test;