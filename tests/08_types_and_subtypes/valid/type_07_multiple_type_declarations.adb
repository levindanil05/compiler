-- Собственный парсер: ДОЛЖЕН ПРИНЯТЬ
-- GNAT: ДОЛЖЕН ПРИНЯТЬ
-- Проверяется последовательность нескольких объявлений типов.

procedure Type_07_Multiple_Type_Declarations is
    type First_Type is range 1 .. 10;
    type Second_Type is range 20 .. 30;
    type Third_Type is range -5 .. 5;
begin
    null;
end Type_07_Multiple_Type_Declarations;