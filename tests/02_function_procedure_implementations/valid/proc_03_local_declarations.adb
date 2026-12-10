
-- TEST: proc_03_local_declarations.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: процедура с локальными объявлениями переменных.

procedure Proc_03_Local_Declarations is
    A : Integer := 10;
    B : Integer := 20;
    Result : Integer;
begin
    Result := A + B;
end Proc_03_Local_Declarations;
