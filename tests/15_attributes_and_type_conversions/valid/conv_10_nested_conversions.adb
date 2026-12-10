procedure Nested_Conversions_Test is
    Value : Integer := 10;
    Result : Integer;
begin
    Result := Integer(Float(Value));
end Nested_Conversions_Test;