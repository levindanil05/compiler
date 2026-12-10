procedure Missing_Attribute_Dimension_Test is
    type Matrix is array (1 .. 5, 1 .. 8) of Integer;
    Result : Integer;
begin
    Result := Matrix'First();
end Missing_Attribute_Dimension_Test;