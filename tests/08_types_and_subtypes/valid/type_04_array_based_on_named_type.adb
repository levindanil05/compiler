-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется использование имени типа в индексе массива.

procedure Type_04_Array_Based_On_Named_Type is
    type Index_Type is range 1 .. 10;
    type Values_Array is array (Index_Type) of Integer;
    Values : Values_Array;
begin
    null;
end Type_04_Array_Based_On_Named_Type;