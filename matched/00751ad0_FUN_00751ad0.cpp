// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x80 set.
// FUNCTION: 00751ad0
unsigned int __stdcall FUN_00751ad0(unsigned int a0)
{
  return a0 | 0x80;
}
