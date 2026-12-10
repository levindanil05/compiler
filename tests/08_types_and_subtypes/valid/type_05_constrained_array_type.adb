-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется объявление типа массива с диапазоном индексов.

procedure Type_05_Constrained_Array_Type is
    type Values_Array is array (1 .. 10) of Integer;
    Values : Values_Array;
begin
    null;
end Type_05_Constrained_Array_Type;