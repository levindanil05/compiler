procedure Attr_Arithmetic_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Result : Integer;
begin
    Result := Number_Array'Last - Number_Array'First + 1;
end Attr_Arithmetic_Test;