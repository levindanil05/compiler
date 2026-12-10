-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное ключевое слово is.

procedure Type_09_Missing_Is is
    type Index_Type range 1 .. 10;
begin
    null;
end Type_09_Missing_Is;