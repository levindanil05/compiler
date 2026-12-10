
-- TEST: array_02_multiple_dimensions.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление двумерного массива с диапазонами индексов.

procedure Array_02_Multiple_Dimensions is
    type Matrix is array (1 .. 5, 1 .. 5) of Integer;
    Values : Matrix;
begin
    Values(1, 1) := 10;
    Values(5, 5) := 25;
end Array_02_Multiple_Dimensions;
