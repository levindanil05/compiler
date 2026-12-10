-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательный разделитель => после выбора исключения.

procedure Exception_Missing_Arrow_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error
        null;
end Exception_Missing_Arrow_Test;