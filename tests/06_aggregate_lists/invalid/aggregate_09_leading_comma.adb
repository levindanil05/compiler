-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется запрет запятой перед первым компонентом.

procedure Aggregate_09_Leading_Comma is
    type Number_Array is array (1 .. 2) of Integer;
    Values : Number_Array := (, 10, 20);
begin
    null;
end Aggregate_09_Leading_Comma;