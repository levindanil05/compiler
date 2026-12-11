procedure Test_Range is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    for I in Number_Array'Range loop
        Values(I) := I;
    end loop;
end Test_Range;