procedure Flow_05_Simple_Loop is
    X : Integer := 0;
begin
    loop
        X := X + 1;
        exit when X = 5;
    end loop;
end Flow_05_Simple_Loop;