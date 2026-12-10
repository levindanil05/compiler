-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется: список аргументов при вызове процедуры.

procedure Multiple_Arguments_Test is
    procedure Print_Values(A : Integer; B : Integer; C : Integer) is
    begin
        null;
    end Print_Values;
begin
    Print_Values(10, 20, 30);
end Multiple_Arguments_Test;