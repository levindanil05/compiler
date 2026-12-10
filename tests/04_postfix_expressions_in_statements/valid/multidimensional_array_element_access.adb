-- TEST: multidimensional_array_element_access.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: обращение к элементу двумерного массива
-- с двумя индексами.

procedure Multidimensional_Array_Access_Test is
    type Matrix is array (1 .. 3, 1 .. 3) of Integer;
    Values : Matrix;
    Result : Integer;
begin
    Values(1, 2) := 15;
    Values(2, 3) := Values(1, 2);
    Result := Values(2, 3);
end Multidimensional_Array_Access_Test;