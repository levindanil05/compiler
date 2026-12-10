-- TEST: array_element_assignment.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: обращение к элементу массива
-- в левой и правой частях оператора присваивания.

procedure Array_Element_Assignment_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
    Result : Integer;
begin
    Values(1) := 10;
    Values(2) := Values(1);
    Result := Values(2);
end Array_Element_Assignment_Test;