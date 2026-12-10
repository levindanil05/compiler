-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется диапазон значений в варианте when.

procedure Case_Range_Choice_Test is
    Value : Integer := 5;
begin
    case Value is
        when 1 .. 10 =>
            Value := 100;
        when others =>
            Value := 0;
    end case;
end Case_Range_Choice_Test;