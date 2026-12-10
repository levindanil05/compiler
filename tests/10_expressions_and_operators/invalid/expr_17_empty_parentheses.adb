-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: отсутствие пустых выражений внутри скобок.

procedure Empty_Parentheses_Test is
    Result : Integer;
begin
    Result := ();
end Empty_Parentheses_Test;