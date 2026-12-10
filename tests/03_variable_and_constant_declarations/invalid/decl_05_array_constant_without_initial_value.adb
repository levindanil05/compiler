-- TEST: decl_05_array_constant_without_initial_value.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: константный массив объявлен без начального значения.

procedure Array_Constant_Without_Value_Test is
    type Number_Array is array (1 .. 5) of Integer;
    Values : constant Number_Array;
begin
    null;
end Array_Constant_Without_Value_Test;