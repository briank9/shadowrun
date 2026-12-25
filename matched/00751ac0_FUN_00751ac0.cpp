// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the given value with the bit 0x40 set.
// FUNCTION: 00751ac0
unsigned int __stdcall FUN_00751ac0(unsigned int a0)
{
  return a0 | 0x40;
}
