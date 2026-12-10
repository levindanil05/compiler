-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность типа после двоеточия.
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность идентификатора в объявлении параметра.

procedure Missing_Parameter_Identifier_Test(: Integer) is
begin
    null;
end Missing_Parameter_Identifier_Test;
procedure Missing_Parameter_Type_Test(Value :) is
begin
    null;
end Missing_Parameter_Type_Test;