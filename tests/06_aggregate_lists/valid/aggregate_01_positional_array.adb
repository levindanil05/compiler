-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется позиционный агрегат из нескольких выражений.

procedure Aggregate_01_Positional_Array is
    type Number_Array is array (1 .. 3) of Integer;
    Values : Number_Array := (10, 20, 30);
begin
    null;
end Aggregate_01_Positional_Array;