procedure Test_Nested_Loops is
    X : Integer := 0;
begin
    Outer_Loop : for I in 1 .. 10 loop
        Inner_Loop : for J in 1 .. 5 loop
            X := X + 1;
            exit Outer_Loop when X = 10;
        end loop Inner_Loop;
    end loop Outer_Loop;
end Test_Nested_Loops;
