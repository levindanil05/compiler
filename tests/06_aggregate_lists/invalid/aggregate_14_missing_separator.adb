-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательная запятая между компонентами агрегата.

procedure Aggregate_14_Missing_Separator is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    P : Point := (X => 10 Y => 20);
begin
    null;
end Aggregate_14_Missing_Separator;