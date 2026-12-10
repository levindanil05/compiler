-- TEST: decl_11_variable_range_constraint.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление переменных целочисленного типа
-- с ограничением диапазона значений и инициализацией.

procedure Variable_Range_Test is
    Small_Value : Integer range 1 .. 10 := 5;
    Percent : Integer range 0 .. 100 := 75;
    Temperature : Integer range -20 .. 50;
begin
    Small_Value := 7;
    Percent := 90;
end Variable_Range_Test;