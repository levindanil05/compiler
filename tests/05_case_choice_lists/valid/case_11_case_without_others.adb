procedure Test is
    X : Boolean := True;
begin
    case X is
        when True =>
            X := False;
        when False =>
            X := True;
    end case;
end Test;