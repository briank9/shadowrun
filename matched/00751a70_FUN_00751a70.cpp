// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x1 set.
// FUNCTION: 00751a70
unsigned int __stdcall FUN_00751a70(unsigned int a0)
{
  return a0 | 0x1;
}
