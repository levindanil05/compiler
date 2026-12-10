-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: форма оператора raise без имени исключения внутри обработчика.

procedure Exception_Reraise_Test is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        raise;
end Exception_Reraise_Test;