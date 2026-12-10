-- TEST: decl_04_constant_without_initial_value.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: константа объявлена без начального значения.

procedure Constant_Without_Value_Test is
    Max_Count : constant Integer;
begin
    null;
end Constant_Without_Value_Test;