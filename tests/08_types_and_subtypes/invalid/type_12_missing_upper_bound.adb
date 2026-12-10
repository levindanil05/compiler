-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное наличие правой границы диапазона.

procedure Type_12_Missing_Upper_Bound is
    type Index_Type is range 1 ..;
begin
    null;
end Type_12_Missing_Upper_Bound;