-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяются варианты case для перечислимого типа.

procedure Case_Enumeration_Choices_Test is
    type Color is (Red, Green, Blue);
    Current : Color := Green;
begin
    case Current is
        when Red | Blue =>
            Current := Red;
        when Green =>
            Current := Blue;
    end case;
end Case_Enumeration_Choices_Test;