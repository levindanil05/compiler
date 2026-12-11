procedure Test is
    X : Integer := 1;
begin
    case X is
        when others =>
            X := 10;
        when others =>
            X := 20;
    end case;
end Test;