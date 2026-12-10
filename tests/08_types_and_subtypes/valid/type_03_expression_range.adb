-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется использование выражений в границах диапазона.

procedure Type_03_Expression_Range is
    type Number_Type is range 1 + 2 .. 10 * 2;
begin
    null;
end Type_03_Expression_Range;