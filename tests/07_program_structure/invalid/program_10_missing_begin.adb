-- Собственный парсер: ДОЛЖЕН ОТКЛОНИТЬ
-- GNAT: ДОЛЖЕН ОТКЛОНИТЬ
-- Проверяется обязательное начало исполняемой части.

procedure Program_10_Missing_Begin is
    A : Integer;
    A := 10;
end Program_10_Missing_Begin;