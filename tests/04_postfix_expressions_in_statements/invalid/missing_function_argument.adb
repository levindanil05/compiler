-- TEST: missing_function_argument.adb
-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверка: отсутствие обязательного аргумента функции.

procedure Missing_Function_Argument_Test is

    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    Result : Integer;

begin
    Result := Double_Value();
end Missing_Function_Argument_Test;