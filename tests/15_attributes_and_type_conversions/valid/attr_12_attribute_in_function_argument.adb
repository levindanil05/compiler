procedure Attribute_Argument_Test is
    type Number_Array is array (1 .. 10) of Integer;

    function Get_Value(X : Integer) return Integer is
    begin
        return X;
    end Get_Value;

    Result : Integer;
begin
    Result := Get_Value(Number_Array'First);
end Attribute_Argument_Test;