-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется отсутствие пустого компонента между разделителями.

procedure Aggregate_10_Double_Comma is
    type Number_Array is array (1 .. 3) of Integer;
    Values : Number_Array := (10,, 20);
begin
    null;
end Aggregate_10_Double_Comma;