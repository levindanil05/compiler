procedure Test_Reverse is
    X : Integer := 0;
begin
    for I in reverse 1 .. 10 loop
        X := X + I;
    end loop;
end Test_Reverse;