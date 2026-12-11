procedure Nested_Declare_Block is
    X : Integer := 10;
begin
    declare
        Y : Integer := 20;
    begin
        X := X + Y;
    end;
end Nested_Declare_Block;