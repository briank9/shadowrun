// STATUS: MATCH (automatch: twin of 0062dfb0)
// DOES: [Debug] Returns the value at +0x08 of the argument.
// NAME: Havok_Get_Computed_00a4ae50
// FUNCTION: 00a4ae50
int Havok_FUN_00a4ae50(char* p)
{
  return *(int*)(p + 8);
}
