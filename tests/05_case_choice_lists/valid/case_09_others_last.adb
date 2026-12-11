procedure Test is
    X : Integer := 1;
begin
    case X is
        when 1 =>
            X := 10;
        when 2 =>
            X := 20;
        when others =>
            X := 0;
    end case;
end Test;