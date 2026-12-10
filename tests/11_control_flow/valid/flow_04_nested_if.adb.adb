procedure Flow_04_Nested_If is
    X : Integer := 10;
    Y : Integer := 5;
begin
    if X > 0 then
        if Y > 0 then
            X := X + Y;
        end if;
    end if;
end Flow_04_Nested_If;