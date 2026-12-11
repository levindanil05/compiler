procedure Nested_Begin_Block is
    X : Integer := 10;
begin
    begin
        X := X + 1;
    end;
end Nested_Begin_Block;