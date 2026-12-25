// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 8 of the given record.
// FUNCTION: 0062dfb0
int Obj_GetValueAt08(char* p)
{
  return *(int*)(p + 8);
}
