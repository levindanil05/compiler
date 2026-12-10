procedure Record_11_Record_Array is
    type Person is record
        Age : Integer;
    end record;

    type People is array (1 .. 5) of Person;

    Group : People;
begin
    Group(1).Age := 20;
end Record_11_Record_Array;