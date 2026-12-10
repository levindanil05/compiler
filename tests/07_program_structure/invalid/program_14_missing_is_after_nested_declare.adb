-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное is в заголовке вложенной процедуры.

procedure Program_14_Missing_Is_After_Nested_Declare is
    procedure Inner
    begin
        null;
    end Inner;
begin
    null;
end Program_14_Missing_Is_After_Nested_Declare;