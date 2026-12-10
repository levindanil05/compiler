-- TEST: array_element_as_function_argument.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: передача элемента массива
-- в качестве аргумента функции.

procedure Array_Function_Argument_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;

    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    Result : Integer;
begin
    Values(1) := 15;
    Result := Double_Value(Values(1));
end Array_Function_Argument_Test;