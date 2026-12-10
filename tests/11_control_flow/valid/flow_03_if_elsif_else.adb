procedure Flow_03_If_Elsif_Else is
    X : Integer := 10;
begin
    if X < 0 then
        X := -1;
    elsif X = 0 then
        X := 0;
    elsif X > 0 then
        X := 1;
    else
        X := 2;
    end if;
end Flow_03_If_Elsif_Else;