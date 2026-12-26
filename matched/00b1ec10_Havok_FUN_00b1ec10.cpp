// STATUS: MATCH (automatch: template argop)
// DOES: [Physics] Returns bit 0 of the argument.
// NAME: Havok_GetBits_00b1ec10
// FUNCTION: 00b1ec10
unsigned int Havok_FUN_00b1ec10(unsigned int a0)
{
  return a0 & 0x1;
}
