-- TEST: decl_01_scalar_variables.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявления скалярных переменных разных типов
-- с начальными значениями и без них.

procedure Scalar_Variables_Test is
    Counter : Integer := 10;
    Temperature : Float := 25.5;
    Is_Ready : Boolean := True;
    Letter : Character := 'A';
    Result : Integer;
begin
    Result := Counter + 5;
end Scalar_Variables_Test;