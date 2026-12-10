-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность левого операнда перед бинарным оператором.

procedure Missing_Left_Operand_Test is
    Result : Integer;
begin
    Result := * 10;
end Missing_Left_Operand_Test;