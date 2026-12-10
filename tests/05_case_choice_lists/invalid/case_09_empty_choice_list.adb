-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется запрет пустого списка вариантов when.

procedure Case_Empty_Choice_List_Test is
    Value : Integer := 1;
begin
    case Value is
        when =>
            Value := 10;
        when others =>
            Value := 0;
    end case;
end Case_Empty_Choice_List_Test;