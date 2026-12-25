// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 008aff00
char* FUN_008aff00(char* a0)
{
  return a0 + 0xc;
}
