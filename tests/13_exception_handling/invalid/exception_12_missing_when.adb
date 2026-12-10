-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательное ключевое слово when.

procedure Exception_Missing_When_Test is
begin
    raise Constraint_Error;
exception
    Constraint_Error =>
        null;
end Exception_Missing_When_Test;