// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x21.
// FUNCTION: 004110f0
char* FUN_004110f0(char* a0)
{
  return a0 + 0x21;
}
