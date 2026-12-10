procedure Record_04_Array_Field is
    type Number_Array is array (1 .. 5) of Integer;

    type Data is record
        Values : Number_Array;
    end record;

    Item : Data;
begin
    Item.Values(1) := 10;
end Record_04_Array_Field;