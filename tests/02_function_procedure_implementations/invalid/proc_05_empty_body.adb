-- TEST: proc_05_empty_body.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: тело процедуры не содержит ни одного оператора.

procedure Proc_05_Empty_Body is
begin
end Proc_05_Empty_Body;