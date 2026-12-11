procedure Test_Subtype is
    subtype Small_Integer is Integer range 1 .. 10;
    X : Small_Integer := 5;
begin
    X := 7;
end Test_Subtype;