-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: закрывающая скобка в вызове процедуры.

procedure Missing_Closing_Parenthesis_Test is
    procedure Process(A : Integer) is
    begin
        null;
    end Process;
begin
    Process(10;
end Missing_Closing_Parenthesis_Test;