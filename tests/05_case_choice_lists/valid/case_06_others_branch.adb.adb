-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется ветка others в конце списка альтернатив.

procedure Case_Others_Branch_Test is
    Value : Integer := 7;
begin
    case Value is
        when 1 =>
            Value := 10;
        when 2 .. 5 =>
            Value := 20;
        when others =>
            Value := 0;
    end case;
end Case_Others_Branch_Test;