-- TEST: decl_09_complex_initializer_expression.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: инициализация переменной сложным арифметическим выражением.

procedure Complex_Initializer_Test is
    A : Integer := 10;
    B : Integer := 5;
    Result : Integer := (A + B) * 2 - 3;
begin
    null;
end Complex_Initializer_Test;