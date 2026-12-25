// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 00444c00
char* FUN_00444c00(char* a0)
{
  return a0 + 0xc;
}
