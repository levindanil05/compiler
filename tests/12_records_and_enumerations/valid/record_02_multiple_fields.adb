procedure Record_02_Multiple_Fields is
    type Person is record
        Age : Integer;
        Height : Integer;
        Active : Boolean;
    end record;

    Item : Person;
begin
    Item.Age := 25;
    Item.Height := 180;
    Item.Active := True;
end Record_02_Multiple_Fields;