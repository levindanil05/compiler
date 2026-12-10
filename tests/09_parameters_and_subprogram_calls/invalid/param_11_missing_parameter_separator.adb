-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: разделение объявлений параметров точкой с запятой.

procedure Missing_Parameter_Separator_Test(
    A : Integer
    B : Integer
) is
begin
    null;
end Missing_Parameter_Separator_Test;