procedure Flow_10_Loop_With_Exit_When is
    X : Integer := 0;
begin
    loop
        X := X + 1;
        exit when X >= 10;
    end loop;
end Flow_10_Loop_With_Exit_When;