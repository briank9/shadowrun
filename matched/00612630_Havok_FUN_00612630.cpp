// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value shifted right by 16 bits.
// FUNCTION: 00612630
unsigned int Havok_FUN_00612630(unsigned int a0)
{
  return a0 >> 0x10;
}
