-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность правого операнда после бинарного оператора.

procedure Missing_Right_Operand_Test is
    Result : Integer;
begin
    Result := 10 + ;
end Missing_Right_Operand_Test;