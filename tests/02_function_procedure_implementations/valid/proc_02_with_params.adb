
-- TEST: proc_02_with_params.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: процедура с параметрами IN и OUT.

procedure Proc_02_With_Params (A : in Integer; B : out Integer) is
begin
    B := A + 10;
end Proc_02_With_Params;
