-- TEST: decl_02_typed_constants.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявления типизированных констант разных типов.

procedure Typed_Constants_Test is
    Max_Count : constant Integer := 100;
    Pi_Value  : constant Float := 3.14;
    Enabled   : constant Boolean := True;
    Start_Letter : constant Character := 'A';
    Result : Integer;
begin
    Result := Max_Count;
end Typed_Constants_Test;