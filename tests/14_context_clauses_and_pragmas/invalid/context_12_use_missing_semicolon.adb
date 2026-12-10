-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательная точка с запятой после use.

with Ada.Text_IO;
use Ada.Text_IO

procedure Context_Use_Missing_Semicolon_Test is
begin
    null;
end Context_Use_Missing_Semicolon_Test;