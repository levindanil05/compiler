-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: арифметическое выражение в качестве операнда сравнения.

procedure Mixed_Arithmetic_Comparison_Test is
    Result : Boolean;
begin
    Result := (10 + 5) * 2 > 20 - 3;
end Mixed_Arithmetic_Comparison_Test;