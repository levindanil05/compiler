procedure Missing_Attribute_Name_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Result : Integer;
begin
    Result := Number_Array';
end Missing_Attribute_Name_Test;