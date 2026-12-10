-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательность символа => после списка вариантов.

procedure Case_Missing_Arrow_Test is
    Value : Integer := 1;
begin
    case Value is
        when 1
            Value := 10;
        when others =>
            Value := 0;
    end case;
end Case_Missing_Arrow_Test;