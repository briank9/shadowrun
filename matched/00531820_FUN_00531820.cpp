// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 00531820
char* FUN_00531820(char* a0)
{
  return a0 + 0xc;
}
