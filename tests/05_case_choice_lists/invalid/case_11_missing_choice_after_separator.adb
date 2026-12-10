-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется запрет пустого элемента после |.

procedure Case_Missing_Choice_After_Separator_Test is
    Value : Integer := 1;
begin
    case Value is
        when 1 | =>
            Value := 10;
        when others =>
            Value := 0;
    end case;
end Case_Missing_Choice_After_Separator_Test;