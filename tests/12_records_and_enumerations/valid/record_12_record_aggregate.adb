procedure Record_12_Record_Aggregate is
    type Point is record
        X, Y : Integer;
    end record;

    P : Point;
begin
    P := (X => 10, Y => 20);
end Record_12_Record_Aggregate;