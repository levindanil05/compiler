-- TEST: too_many_array_indices.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: обращение к одномерному массиву
-- с двумя индексами.

procedure Too_Many_Array_Indices_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values(1, 2) := 10;
end Too_Many_Array_Indices_Test;