-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется объявление массива с диапазоном индексов <>.

procedure Type_06_Unconstrained_Array_Type is
    type Values_Array is array (Integer range <>) of Integer;
begin
    null;
end Type_06_Unconstrained_Array_Type;