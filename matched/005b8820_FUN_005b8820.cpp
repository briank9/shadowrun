// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 005b8820
char* FUN_005b8820(char* a0)
{
  return a0 + 0xc;
}
