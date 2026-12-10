-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность закрывающей скобки выражения.

procedure Unclosed_Parenthesis_Test is
    Result : Integer;
begin
    Result := (10 + 5;
end Unclosed_Parenthesis_Test;