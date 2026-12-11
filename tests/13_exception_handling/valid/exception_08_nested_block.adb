procedure Nested_Block is
    X : Integer := 10;
begin
    begin
        raise Constraint_Error;
    exception
        when Constraint_Error =>
            X := 0;
    end;
end Nested_Block;