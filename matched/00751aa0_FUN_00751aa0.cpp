// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x10 set.
// FUNCTION: 00751aa0
unsigned int __stdcall FUN_00751aa0(unsigned int a0)
{
  return a0 | 0x10;
}
