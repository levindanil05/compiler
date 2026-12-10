-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательное разделение обработчиков.

procedure Exception_Missing_Handler_Separator_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        null
    when Program_Error =>
        null;
end Exception_Missing_Handler_Separator_Test;