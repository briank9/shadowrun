// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x8 set.
// FUNCTION: 00751a90
unsigned int __stdcall FUN_00751a90(unsigned int a0)
{
  return a0 | 0x8;
}
