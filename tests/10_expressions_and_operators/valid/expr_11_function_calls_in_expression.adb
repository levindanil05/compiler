-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: вызовы функций как части арифметического выражения.

procedure Function_Calls_In_Expression_Test is
    function Get_Value return Integer is
    begin
        return 10;
    end Get_Value;

    Result : Integer;
begin
    Result := Get_Value + Get_Value * 2;
end Function_Calls_In_Expression_Test;