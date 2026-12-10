-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное выражение в именованной ассоциации.

procedure Aggregate_12_Missing_Named_Expression is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    P : Point := (X =>, Y => 20);
begin
    null;
end Aggregate_12_Missing_Named_Expression;