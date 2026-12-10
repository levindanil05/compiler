-- TEST: array_access_without_index.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие индекса при обращении
-- к элементу массива.

procedure Array_Access_Without_Index_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values := 10;
end Array_Access_Without_Index_Test;