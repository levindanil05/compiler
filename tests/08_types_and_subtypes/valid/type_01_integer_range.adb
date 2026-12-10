-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется объявление типа с диапазоном.

procedure Type_01_Integer_Range is
    type Index_Type is range 1 .. 10;
    Value : Index_Type;
begin
    null;
end Type_01_Integer_Range;