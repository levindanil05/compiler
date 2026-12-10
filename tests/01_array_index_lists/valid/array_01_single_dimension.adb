
-- TEST: array_01_single_dimension.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление одномерного массива с диапазоном индексов.

procedure Array_01_Single_Dimension is
    type Numbers is array (1 .. 10) of Integer;
    Values : Numbers;
begin
    Values(1) := 100;
    Values(10) := 200;
end Array_01_Single_Dimension;
