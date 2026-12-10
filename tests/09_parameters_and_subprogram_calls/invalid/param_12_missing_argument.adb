-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность выражения после разделителя аргументов.

procedure Missing_Argument_Test is
    procedure Process(A : Integer; B : Integer) is
    begin
        null;
    end Process;
begin
    Process(10,);
end Missing_Argument_Test;