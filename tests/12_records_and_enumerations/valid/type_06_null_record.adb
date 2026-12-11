procedure Test_Null_Record is
    type Empty_Record is null record;
    X : Empty_Record;
begin
    null;
end Test_Null_Record;