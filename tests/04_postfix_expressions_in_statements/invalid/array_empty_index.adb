procedure Test_Empty_Index is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values() := 10;
end Test_Empty_Index;