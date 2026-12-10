
-- TEST: array_05_mixed_indexes.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: смешивание выражения и диапазона в списке индексов.

procedure Array_05_Mixed_Indexes is
    type Invalid_Array is array (1, 1 .. 10) of Integer;
    Data : Invalid_Array;
begin
    null;
end Array_05_Mixed_Indexes;
