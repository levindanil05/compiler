-- TEST: calling_variable_as_function.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: попытка вызвать обычную переменную
-- как функцию.

procedure Calling_Variable_As_Function_Test is
    Result : Integer;
begin
    Result := 10;
    Result := Result(5);
end Calling_Variable_As_Function_Test;