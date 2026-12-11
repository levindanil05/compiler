procedure Test_Character_Enum is
    type Letters is ('A', 'B', 'C');
    X : Letters := 'A';
begin
    X := 'B';
end Test_Character_Enum;