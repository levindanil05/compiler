-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательный разделитель .. между границами.

procedure Type_13_Missing_Double_Dot is
    type Index_Type is range 1 10;
begin
    null;
end Type_13_Missing_Double_Dot;