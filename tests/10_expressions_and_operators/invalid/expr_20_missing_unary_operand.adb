-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность операнда после унарного минуса.

procedure Missing_Unary_Operand_Test is
    Result : Integer;
begin
    Result := -;
end Missing_Unary_Operand_Test;