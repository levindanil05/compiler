-- TEST: record_component_assignment.adb
-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверка: обращение к компонентам записи
-- через точечную нотацию в операторах присваивания.

procedure Record_Component_Test is
    type Person is record
        Age : Integer;
        Score : Integer;
    end record;

    Student : Person;
    Result : Integer;
begin
    Student.Age := 20;
    Student.Score := 95;
    Result := Student.Score;
end Record_Component_Test;