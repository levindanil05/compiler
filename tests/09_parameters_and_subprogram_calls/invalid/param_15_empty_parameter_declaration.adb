-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: отсутствие пустых элементов в списке параметров.

procedure Empty_Parameter_Declaration_Test(A : Integer; ; B : Integer) is
begin
    null;
end Empty_Parameter_Declaration_Test;