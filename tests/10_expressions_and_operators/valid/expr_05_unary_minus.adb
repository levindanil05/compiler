-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: унарный минус перед числовым выражением.

procedure Unary_Minus_Test is
    Result : Integer;
begin
    Result := -10 + 5;
end Unary_Minus_Test;