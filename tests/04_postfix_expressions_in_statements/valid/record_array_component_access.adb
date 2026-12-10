-- TEST: record_array_component_access.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: последовательное обращение к полю записи
-- и элементу массива через постфиксные конструкции.

procedure Record_Array_Access_Test is
    type Number_Array is array (1 .. 5) of Integer;

    type Data_Record is record
        Values : Number_Array;
    end record;

    Data : Data_Record;
    Result : Integer;
begin
    Data.Values(1) := 10;
    Data.Values(2) := Data.Values(1);
    Result := Data.Values(2);
end Record_Array_Access_Test;