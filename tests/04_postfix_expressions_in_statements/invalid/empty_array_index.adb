-- TEST: empty_array_index.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие выражения внутри скобок индекса массива.

procedure Empty_Array_Index_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values() := 10;
end Empty_Array_Index_Test;