-- TEST: decl_14_initialized_array_constant.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление константы-массива
-- с начальным значением в виде агрегата.

procedure Initialized_Array_Constant_Test is
    type Number_Array is array (1 .. 3) of Integer;
    Values : constant Number_Array := (10, 20, 30);
begin
    null;
end Initialized_Array_Constant_Test;