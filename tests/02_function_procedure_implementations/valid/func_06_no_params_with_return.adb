-- TEST: func_06_no_params_with_return.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: реализация функции без параметров с возвращаемым значением.

function Func_01_No_Params return Integer is
begin
    return 42;
end Func_01_No_Params;