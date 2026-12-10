-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность операнда после and.

procedure Missing_Logical_Operand_Test is
    A      : Boolean;
    Result : Boolean;
begin
    A := True;
    Result := A and ;
end Missing_Logical_Operand_Test;