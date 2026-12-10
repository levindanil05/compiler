procedure Record_03_Multiple_Identifiers is
    type Point is record
        X, Y : Integer;
    end record;

    P : Point;
begin
    P.X := 10;
    P.Y := 20;
end Record_03_Multiple_Identifiers;