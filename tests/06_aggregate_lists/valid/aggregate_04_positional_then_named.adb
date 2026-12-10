-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется допустимый порядок: сначала позиционная,
-- затем именованная ассоциация.

procedure Aggregate_04_Positional_Then_Named is
    type Point is record
        X : Integer;
        Y : Integer;
        Z : Integer;
    end record;

    P : Point := (10, Y => 20, Z => 30);
begin
    null;
end Aggregate_04_Positional_Then_Named;