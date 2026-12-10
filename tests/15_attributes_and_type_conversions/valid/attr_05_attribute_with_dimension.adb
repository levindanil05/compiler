procedure Attr_Dimension_Test is
    type Matrix is array (1 .. 5, 1 .. 8) of Integer;
    First_Row : Integer;
begin
    First_Row := Matrix'First(1);
end Attr_Dimension_Test;