-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяются отдельные ветки when с одиночными вариантами.

procedure Case_Single_Choice_Per_Branch_Test is
    Value : Integer := 1;
begin
    case Value is
        when 1 =>
            Value := 10;
        when 2 =>
            Value := 20;
        when others =>
            Value := 0;
    end case;
end Case_Single_Choice_Per_Branch_Test;