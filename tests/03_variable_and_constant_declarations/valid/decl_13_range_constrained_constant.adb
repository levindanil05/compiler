-- TEST: decl_13_range_constrained_constant.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление типизированной константы
-- с ограничением диапазона значений.

procedure Range_Constrained_Constant_Test is
    Max_Score : constant Integer range 0 .. 100 := 100;
    Start_Value : constant Integer range 1 .. 10 := 5;
begin
    null;
end Range_Constrained_Constant_Test;