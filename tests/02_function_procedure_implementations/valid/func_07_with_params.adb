-- TEST: func_07_with_params.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: функция с параметрами IN и локальной переменной.

function Func_07_With_Params (A : in Integer; B : in Integer) return Integer is
    Result : Integer;
begin
    Result := A + B;
    return Result;
end Func_07_With_Params;