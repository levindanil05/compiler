procedure Flow_16_Else_Before_Elsif is
    X : Integer := 10;
begin
    if X > 0 then
        X := 1;
    else
        X := 0;
    elsif X < 0 then
        X := -1;
    end if;
end Flow_16_Else_Before_Elsif;