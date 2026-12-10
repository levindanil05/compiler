procedure Record_01_Single_Field is
    type Person is record
        Age : Integer;
    end record;

    Item : Person;
begin
    Item.Age := 25;
end Record_01_Single_Field;