
-- TEST: array_03_discrete_subtype_range.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: индекс массива задан типом Integer с диапазоном.

procedure Array_03_Discrete_Subtype_Range is
    type Small_Array is array (Integer range 1 .. 10) of Integer;
    Data : Small_Array;
begin
    Data(1) := 100;
    Data(10) := 200;
end Array_03_Discrete_Subtype_Range;
