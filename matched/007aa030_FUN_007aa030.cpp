// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 007aa030
char* FUN_007aa030(char* a0)
{
  return a0 + 0xc;
}
