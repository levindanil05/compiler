-- TEST: decl_12_multiple_variables_with_range.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: объявление нескольких переменных одного типа
-- с общим ограничением диапазона.

procedure Multiple_Ranges_Test is
    First_Value, Second_Value : Integer range 1 .. 100;
    Low_Value, High_Value : Integer range -50 .. 50;
begin
    First_Value := 10;
    Second_Value := 20;
    Low_Value := -10;
    High_Value := 30;
end Multiple_Ranges_Test;