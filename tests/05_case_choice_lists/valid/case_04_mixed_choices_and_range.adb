-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется сочетание одиночных значений и диапазона через |.

procedure Case_Mixed_Choices_And_Range_Test is
    Value : Integer := 5;
begin
    case Value is
        when 1 | 3 | 5 .. 8 =>
            Value := 100;
        when others =>
            Value := 0;
    end case;
end Case_Mixed_Choices_And_Range_Test;