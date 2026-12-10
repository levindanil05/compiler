-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяются варианты case для логического типа.

procedure Case_Boolean_Choices_Test is
    Flag : Boolean := True;
begin
    case Flag is
        when True =>
            Flag := False;
        when False =>
            Flag := True;
    end case;
end Case_Boolean_Choices_Test;