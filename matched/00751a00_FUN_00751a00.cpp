// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the bits 0x1 of the given value.
// FUNCTION: 00751a00
unsigned int FUN_00751a00(unsigned int a0)
{
  return a0 & 0x1;
}
