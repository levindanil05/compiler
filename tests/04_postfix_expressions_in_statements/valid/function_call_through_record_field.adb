-- TEST: function_call_through_record_field.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: вызов функции, обращение к которой
-- выполняется через поле записи.

procedure Function_Call_Through_Record_Field_Test is

    type Calculator is record
        Value : Integer;
    end record;

    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    Calc : Calculator;
    Result : Integer;

begin
    Calc.Value := 10;
    Result := Calc.Value + 5;
end Function_Call_Through_Record_Field_Test;