-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательная точка с запятой после with.

with Ada.Text_IO

procedure Context_With_Missing_Semicolon_Test is
begin
    null;
end Context_With_Missing_Semicolon_Test;