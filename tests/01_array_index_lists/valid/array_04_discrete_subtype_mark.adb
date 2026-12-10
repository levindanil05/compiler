
-- TEST: array_04_discrete_subtype_mark.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: индекс массива задан именем дискретного типа.

procedure Array_04_Discrete_Subtype_Mark is
    type Index_Type is range 1 .. 10;
    type Values_Array is array (Index_Type) of Integer;
    Data : Values_Array;
begin
    Data(1) := 50;
    Data(10) := 100;
end Array_04_Discrete_Subtype_Mark;
