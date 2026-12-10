-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательное имя pragma.

pragma ;

procedure Context_Pragma_Missing_Name_Test is
begin
    null;
end Context_Pragma_Missing_Name_Test;