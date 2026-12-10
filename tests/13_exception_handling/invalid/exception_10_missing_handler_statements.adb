-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обработчик не содержит ни одного оператора.

procedure Exception_Missing_Statements_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
end Exception_Missing_Statements_Test;