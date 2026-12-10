procedure Attr_First_Test is
    type Number_Array is array (1 .. 10) of Integer;
    First_Value : Integer;
begin
    First_Value := Number_Array'First;
end Attr_First_Test;