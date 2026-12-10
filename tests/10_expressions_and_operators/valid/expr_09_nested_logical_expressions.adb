-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: скобки и вложенные логические операции.

procedure Nested_Logical_Expressions_Test is
    A      : Boolean;
    B      : Boolean;
    C      : Boolean;
    Result : Boolean;
begin
    A := True;
    B := False;
    C := True;
    Result := (A and B) or (not C);
end Nested_Logical_Expressions_Test;