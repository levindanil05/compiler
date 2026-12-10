-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательная точка с запятой после объявления.

procedure Program_16_Missing_Declaration_Semicolon is
    A : Integer
begin
    null;
end Program_16_Missing_Declaration_Semicolon;