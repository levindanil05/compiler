-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательный выбор исключения после when.

procedure Exception_Missing_Choice_Test is
begin
    raise Constraint_Error;
exception
    when =>
        null;
end Exception_Missing_Choice_Test;