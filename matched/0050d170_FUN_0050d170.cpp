// STATUS: MATCH (automatch: template argop)
// DOES: [Core] Returns the top 5 bits of a packed key.
// FUNCTION: 0050d170
unsigned int FUN_0050d170(unsigned int a0)
{
  return a0 >> 0x1b;
}
