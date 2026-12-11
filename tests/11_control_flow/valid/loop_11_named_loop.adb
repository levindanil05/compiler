procedure Test_Named_Loop is
    X : Integer := 0;
begin
    Outer_Loop : loop
        X := X + 1;
        exit when X = 10;
    end loop Outer_Loop;
end Test_Named_Loop;