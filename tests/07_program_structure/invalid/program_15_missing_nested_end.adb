-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное завершение вложенного блока.

procedure Program_15_Missing_Nested_End is
begin
    declare
        A : Integer;
    begin
        A := 10;
end Program_15_Missing_Nested_End;