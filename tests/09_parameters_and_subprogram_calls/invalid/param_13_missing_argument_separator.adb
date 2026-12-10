-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: обязательность запятой между аргументами вызова.

procedure Missing_Argument_Separator_Test is
    procedure Process(A : Integer; B : Integer) is
    begin
        null;
    end Process;
begin
    Process(10 20);
end Missing_Argument_Separator_Test;