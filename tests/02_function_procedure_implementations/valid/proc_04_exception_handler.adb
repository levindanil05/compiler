-- TEST: proc_04_exception_handler.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: процедура с локальным обработчиком исключения.

procedure Proc_04_Exception_Handler is
begin
    raise Constraint_Error;
exception
    when Constraint_Error =>
        null;
end Proc_04_Exception_Handler;