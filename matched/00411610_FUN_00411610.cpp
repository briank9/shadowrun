// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x21.
// FUNCTION: 00411610
char* FUN_00411610(char* a0)
{
  return a0 + 0x21;
}
