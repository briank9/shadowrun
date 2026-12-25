// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 00555290
char* FUN_00555290(char* a0)
{
  return a0 + 0xc;
}
