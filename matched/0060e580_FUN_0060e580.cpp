// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the bits 0x1f of the given value.
// FUNCTION: 0060e580
unsigned int FUN_0060e580(unsigned int a0)
{
  return a0 & 0x1f;
}
