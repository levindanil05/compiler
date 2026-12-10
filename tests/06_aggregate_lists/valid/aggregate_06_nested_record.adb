-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется вложенный именованный агрегат.

procedure Aggregate_06_Nested_Record is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    type Figure is record
        First  : Point;
        Second : Point;
    end record;

    F : Figure := (
        First  => (X => 1, Y => 2),
        Second => (X => 3, Y => 4)
    );
begin
    null;
end Aggregate_06_Nested_Record;