procedure Test is
    X : Integer := 1;
begin
    case X is
        when others =>
            X := 0;
    end case;
end Test;