procedure Enum_10_In_Record is
    type Status is (Ready, Running, Finished);

    type Task_Info is record
        Current_Status : Status;
        Number : Integer;
    end record;

    Item : Task_Info;
begin
    Item.Current_Status := Ready;
    Item.Number := 1;
end Enum_10_In_Record;