-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность выражения после :=.

procedure Missing_Assignment_Expression_Test is
    Result : Integer;
begin
    Result := ;
end Missing_Assignment_Expression_Test;