procedure Flow_09_Loop_With_Exit is
    X : Integer := 0;
begin
    loop
        X := X + 1;
        exit;
    end loop;
end Flow_09_Loop_With_Exit;