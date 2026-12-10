-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность второго операнда оператора сравнения.

procedure Missing_Comparison_Operand_Test is
    Result : Boolean;
begin
    Result := 10 > ;
end Missing_Comparison_Operand_Test;