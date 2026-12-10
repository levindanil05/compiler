-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное ключевое слово range.

procedure Type_10_Missing_Range_Keyword is
    type Index_Type is 1 .. 10;
begin
    null;
end Type_10_Missing_Range_Keyword;