-- TEST: boolean_array_index.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: использование логического значения
-- вместо целочисленного индекса массива.

procedure Boolean_Array_Index_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values(True) := 10;
end Boolean_Array_Index_Test;ф