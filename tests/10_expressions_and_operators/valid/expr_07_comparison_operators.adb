-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: синтаксис операторов сравнения.

procedure Comparison_Operators_Test is
    First  : Boolean;
    Second : Boolean;
    Third  : Boolean;
    Fourth : Boolean;
begin
    First  := 10 = 10;
    Second := 10 /= 5;
    Third  := 10 < 20;
    Fourth := 10 >= 10;
end Comparison_Operators_Test;