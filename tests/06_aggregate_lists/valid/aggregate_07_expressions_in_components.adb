-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется использование арифметических выражений
-- в позиционных и именованных ассоциациях.

procedure Aggregate_07_Expressions_In_Components is
    type Point is record
        X : Integer;
        Y : Integer;
    end record;

    A : Integer := 5;
    B : Integer := 10;
    P : Point := (A + 1, Y => B * 2);
begin
    null;
end Aggregate_07_Expressions_In_Components;