// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x4 set.
// FUNCTION: 00751a80
unsigned int __stdcall FUN_00751a80(unsigned int a0)
{
  return a0 | 0x4;
}
