-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: операторы and, or, not.

procedure Logical_Operators_Test is
    A      : Boolean;
    B      : Boolean;
    Result : Boolean;
begin
    A := True;
    B := False;
    Result := A and B or not A;
end Logical_Operators_Test;