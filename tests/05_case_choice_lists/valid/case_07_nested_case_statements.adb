-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяются вложенные операторы case.

procedure Case_Nested_Statements_Test is
    Outer_Value : Integer := 1;
    Inner_Value : Integer := 2;
begin
    case Outer_Value is
        when 1 =>
            case Inner_Value is
                when 1 | 2 =>
                    Inner_Value := 10;
                when others =>
                    Inner_Value := 0;
            end case;
        when others =>
            Outer_Value := 0;
    end case;
end Case_Nested_Statements_Test;