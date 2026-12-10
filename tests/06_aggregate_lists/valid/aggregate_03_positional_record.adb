-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется позиционная форма агрегата записи.

procedure Aggregate_03_Positional_Record is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    P : Point := (10, 20);
begin
    null;
end Aggregate_03_Positional_Record;