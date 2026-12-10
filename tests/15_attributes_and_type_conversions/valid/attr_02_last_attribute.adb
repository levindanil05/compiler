procedure Attr_Last_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Last_Value : Integer;
begin
    Last_Value := Number_Array'Last;
end Attr_Last_Test;