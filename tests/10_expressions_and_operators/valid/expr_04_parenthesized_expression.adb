-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: вложенные скобки в арифметическом выражении.

procedure Parenthesized_Expression_Test is
    Result : Integer;
begin
    Result := (2 + 3) * (4 - 1);
end Parenthesized_Expression_Test;