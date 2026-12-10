-- TEST: nested_record_array_access.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: обращение к элементу массива,
-- находящегося внутри вложенной записи.

procedure Nested_Record_Array_Test is
    type Number_Array is array (1 .. 5) of Integer;

    type Inner_Record is record
        Values : Number_Array;
    end record;

    type Outer_Record is record
        Data : Inner_Record;
    end record;

    Item : Outer_Record;
    Result : Integer;
begin
    Item.Data.Values(1) := 10;
    Result := Item.Data.Values(1);
end Nested_Record_Array_Test;