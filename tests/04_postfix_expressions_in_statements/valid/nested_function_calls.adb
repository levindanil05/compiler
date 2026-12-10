-- TEST: nested_function_calls.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: вложенные вызовы функций в выражении.

procedure Nested_Function_Calls_Test is
    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    function Add_One(X : Integer) return Integer is
    begin
        return X + 1;
    end Add_One;

    Result : Integer;
begin
    Result := Add_One(Double_Value(10));
end Nested_Function_Calls_Test;