-- TEST: procedure_call_with_arguments.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: самостоятельный вызов процедуры
-- с несколькими аргументами.

procedure Procedure_Call_Test is
    procedure Print_Sum(A : Integer; B : Integer) is
        Result : Integer;
    begin
        Result := A + B;
    end Print_Sum;

begin
    Print_Sum(10, 20);
end Procedure_Call_Test;