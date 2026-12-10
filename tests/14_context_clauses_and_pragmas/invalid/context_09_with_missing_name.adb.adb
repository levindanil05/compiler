-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие имени подключаемого пакета.

with ;

procedure Context_With_Missing_Name_Test is
begin
    null;
end Context_With_Missing_Name_Test;