-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется: синтаксис списка параметров в объявлении функции.

procedure Missing_Function_Parameter_Separator_Test is
    function Add(A : Integer B : Integer) return Integer is
    begin
        return A + B;
    end Add;
begin
    null;
end Missing_Function_Parameter_Separator_Test;