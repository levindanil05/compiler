-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательная закрывающая скобка агрегата.

procedure Aggregate_16_Missing_Closing_Parenthesis is
    type Number_Array is array (1 .. 2) of Integer;
    Values : Number_Array := (10, 20;
begin
    null;
end Aggregate_16_Missing_Closing_Parenthesis;