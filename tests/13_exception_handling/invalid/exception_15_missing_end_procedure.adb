-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обязательное завершение тела процедуры.

procedure Exception_Missing_End_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        null;