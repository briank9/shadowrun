// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x20 set.
// FUNCTION: 00751ab0
unsigned int __stdcall FUN_00751ab0(unsigned int a0)
{
  return a0 | 0x20;
}
