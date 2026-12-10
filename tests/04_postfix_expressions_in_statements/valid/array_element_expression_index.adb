-- TEST: array_element_expression_index.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: использование арифметического выражения
-- в качестве индекса массива.

procedure Array_Expression_Index_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Values : Number_Array;
    Index : Integer := 2;
    Result : Integer;
begin
    Values(Index + 1) := 25;
    Result := Values(Index * 2);
end Array_Expression_Index_Test;