-- TEST: function_call_in_assignment.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: вызов функции в правой части присваивания.

procedure Function_Call_Assignment_Test is
    function Get_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Get_Value;

    Result : Integer;
begin
    Result := Get_Value(10);
end Function_Call_Assignment_Test;