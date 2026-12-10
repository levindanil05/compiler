-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: список параметров в объявлении функции и возвращаемый тип.

procedure Function_With_Parameters_Test is
    function Add(A : Integer; B : Integer) return Integer is
    begin
        return A + B;
    end Add;
    Result : Integer;
begin
    Result := Add(10, 20);
end Function_With_Parameters_Test;