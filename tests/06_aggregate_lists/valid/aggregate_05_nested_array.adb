-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется вложенность агрегатов.

procedure Aggregate_05_Nested_Array is
    type Row is array (1 .. 2) of Integer;
    type Matrix is array (1 .. 2) of Row;

    Values : Matrix := ((1, 2), (3, 4));
begin
    null;
end Aggregate_05_Nested_Array;