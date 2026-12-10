procedure Record_05_Nested_Record is
    type Address is record
        City_Code : Integer;
    end record;

    type Person is record
        Age : Integer;
        Location : Address;
    end record;

    Item : Person;
begin
    Item.Location.City_Code := 100;
end Record_05_Nested_Record;