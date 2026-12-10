-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательный идентификатор после type.

procedure Type_15_Missing_Type_Name is
    type is range 1 .. 10;
begin
    null;
end Type_15_Missing_Type_Name;