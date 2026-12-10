-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательная точка с запятой после объявления типа.

procedure Type_14_Missing_Semicolon is
    type Index_Type is range 1 .. 10
begin
    null;
end Type_14_Missing_Semicolon;