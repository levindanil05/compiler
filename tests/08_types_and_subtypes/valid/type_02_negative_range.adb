-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется использование отрицательного значения в диапазоне.

procedure Type_02_Negative_Range is
    type Temperature is range -50 .. 50;
begin
    null;
end Type_02_Negative_Range;