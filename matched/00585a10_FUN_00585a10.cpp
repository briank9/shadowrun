// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 00585a10
char* FUN_00585a10(char* a0)
{
  return a0 + 0xc;
}
