-- TEST: decl_10_boolean_initializer_expression.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: инициализация логических переменных
-- выражениями сравнения и логическими операторами.

procedure Boolean_Initializer_Test is
    A : Integer := 10;
    B : Integer := 20;
    Is_Less : Boolean := A < B;
    Is_Equal : Boolean := A = B;
    Is_Valid : Boolean := A < B and B > 0;
begin
    null;
end Boolean_Initializer_Test;