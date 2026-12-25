// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the low 15 bits of a packed key.
// FUNCTION: 0050d160
unsigned int FUN_0050d160(unsigned int a0)
{
  return a0 & 0x7fff;
}
