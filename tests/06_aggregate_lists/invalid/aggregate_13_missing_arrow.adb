-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательный разделитель между именем компонента
-- и его выражением.

procedure Aggregate_13_Missing_Arrow is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    P : Point := (X 10, Y => 20);
begin
    null;
end Aggregate_13_Missing_Arrow;