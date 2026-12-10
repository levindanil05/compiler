-- TEST: decl_15_array_variable_without_initializer.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление переменной-массива без инициализации.

procedure Array_Variable_Without_Initializer_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : Number_Array;
begin
    Values(1) := 10;
end Array_Variable_Without_Initializer_Test;