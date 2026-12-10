procedure Attr_Length_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Array_Length : Integer;
begin
    Array_Length := Number_Array'Length;
end Attr_Length_Test;