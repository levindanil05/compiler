-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: незавершённый список аргументов pragma.

pragma Suppress(;

procedure Context_Pragma_Missing_Argument_Test is
begin
    null;
end Context_Pragma_Missing_Argument_Test;