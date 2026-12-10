-- TEST: nested_record_array_assignment.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: присваивание элементу массива,
-- который находится в поле записи.

procedure Nested_Record_Array_Assignment_Test is

    type Number_Array is array (1 .. 5) of Integer;

    type Data_Record is record
        Values : Number_Array;
    end record;

    Item : Data_Record;

begin
    Item.Values(1) := 25;
    Item.Values(2) := Item.Values(1) + 10;
end Nested_Record_Array_Assignment_Test;