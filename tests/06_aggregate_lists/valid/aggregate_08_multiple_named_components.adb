-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется список из нескольких именованных ассоциаций.

procedure Aggregate_08_Multiple_Named_Components is
    type Settings is record
        Width  : Integer;
        Height : Integer;
        Depth  : Integer;
        Count  : Integer;
    end record;

    S : Settings := (
        Width  => 100,
        Height => 200,
        Depth  => 50,
        Count  => 4
    );
begin
    null;
end Aggregate_08_Multiple_Named_Components;