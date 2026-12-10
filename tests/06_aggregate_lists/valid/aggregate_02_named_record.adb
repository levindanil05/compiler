-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется список именованных ассоциаций.

procedure Aggregate_02_Named_Record is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    P : Point := (X => 10, Y => 20);
begin
    null;
end Aggregate_02_Named_Record;