-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: недопустимая последовательность бинарных операторов.

procedure Double_Binary_Operator_Test is
    Result : Integer;
begin
    Result := 10 + * 5;
end Double_Binary_Operator_Test;