// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x15.
// FUNCTION: 007aa110
char* FUN_007aa110(char* a0)
{
  return a0 + 0x15;
}
