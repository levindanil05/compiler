-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательная точка с запятой после pragma.

pragma Suppress(All)

procedure Context_Pragma_Missing_Semicolon_Test is
begin
    null;
end Context_Pragma_Missing_Semicolon_Test;