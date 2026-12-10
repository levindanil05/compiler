procedure Record_15_Missing_Field_Type is
    type Person is record
        Age : ;
    end record;

    Item : Person;
begin
    null;
end Record_15_Missing_Field_Type;