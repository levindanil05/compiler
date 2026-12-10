-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется порядок ассоциаций:
-- позиционные компоненты не могут идти после именованных.

procedure Aggregate_15_Named_Then_Positional is
    type Point is record
        X : Integer;
        Y : Integer;
        Z : Integer;
    end record;

    P : Point := (X => 10, 20, Z => 30);
begin
    null;
end Aggregate_15_Named_Then_Positional;