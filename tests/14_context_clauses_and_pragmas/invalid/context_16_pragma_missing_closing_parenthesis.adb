-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательная закрывающая скобка в pragma.

pragma Suppress(All;

procedure Context_Pragma_Missing_Closing_Parenthesis_Test is
begin
    null;
end Context_Pragma_Missing_Closing_Parenthesis_Test;