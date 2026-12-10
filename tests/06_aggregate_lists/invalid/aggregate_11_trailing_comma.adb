-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется запрет завершающей запятой в списке компонентов.

procedure Aggregate_11_Trailing_Comma is
    type Number_Array is array (1 .. 2) of Integer;
    Values : Number_Array := (10, 20,);
begin
    null;
end Aggregate_11_Trailing_Comma;