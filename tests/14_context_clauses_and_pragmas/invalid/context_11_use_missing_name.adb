-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие имени пакета после use.

with Ada.Text_IO;
use ;

procedure Context_Use_Missing_Name_Test is
begin
    null;
end Context_Use_Missing_Name_Test;