// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the bits 0x1ff of the given value.
// FUNCTION: 00584bf0
unsigned int __stdcall FUN_00584bf0(unsigned int a0)
{
  return a0 & 0x1ff;
}
