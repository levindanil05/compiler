-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное наличие левой границы диапазона.

procedure Type_11_Missing_Lower_Bound is
    type Index_Type is range .. 10;
begin
    null;
end Type_11_Missing_Lower_Bound;