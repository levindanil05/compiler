-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется список операторов между begin и end.

procedure Program_03_Multiple_Statements is
    A : Integer;
    B : Integer;
begin
    A := 10;
    B := 20;
    A := A + B;
    null;
end Program_03_Multiple_Statements;