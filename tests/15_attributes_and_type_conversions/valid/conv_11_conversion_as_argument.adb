procedure Conversion_Argument_Test is
    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    Value : Float := 10.5;
    Result : Integer;
begin
    Result := Double_Value(Integer(Value));
end Conversion_Argument_Test;