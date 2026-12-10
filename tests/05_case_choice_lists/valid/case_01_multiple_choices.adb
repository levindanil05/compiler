-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется несколько отдельных вариантов через |.

procedure Case_Multiple_Choices_Test is
    Value : Integer := 2;
begin
    case Value is
        when 1 | 2 | 3 =>
            Value := 10;
        when others =>
            Value := 0;
    end case;
end Case_Multiple_Choices_Test;