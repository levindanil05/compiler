-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: использование атрибута 'First в выражении.

procedure Attribute_In_Expression_Test is
    type Number_Array is array (1 .. 10) of Integer;
    Result : Integer;
begin
    Result := Number_Array'First;
end Attribute_In_Expression_Test;