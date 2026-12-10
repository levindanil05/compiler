-- TEST: record_field_as_function_argument.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: передача поля записи
-- в качестве аргумента функции.

procedure Record_Field_Function_Argument_Test is

    type Number_Record is record
        Value : Integer;
    end record;

    function Double_Value(X : Integer) return Integer is
    begin
        return X * 2;
    end Double_Value;

    Item : Number_Record;
    Result : Integer;

begin
    Item.Value := 12;
    Result := Double_Value(Item.Value);
end Record_Field_Function_Argument_Test;