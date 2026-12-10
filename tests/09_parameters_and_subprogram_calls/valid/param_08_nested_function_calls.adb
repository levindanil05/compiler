-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: вложенные вызовы функций внутри списка аргументов.

procedure Nested_Function_Calls_Test is
    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    function Add(A : Integer; B : Integer) return Integer is
    begin
        return A + B;
    end Add;

    Result : Integer;
begin
    Result := Add(Double_Value(5), Double_Value(10));
end Nested_Function_Calls_Test;