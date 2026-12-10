-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обработчик должен содержать последовательность операторов.

procedure Exception_Missing_Handler_Body_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
    when Program_Error =>
        null;
end Exception_Missing_Handler_Body_Test;