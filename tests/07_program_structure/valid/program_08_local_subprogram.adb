-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется размещение объявления и реализации процедуры
-- внутри декларативной части внешней процедуры.

procedure Program_08_Local_Subprogram is
    procedure Inner is
    begin
        null;
    end Inner;
begin
    Inner;
end Program_08_Local_Subprogram;