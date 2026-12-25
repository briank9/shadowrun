// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x15.
// FUNCTION: 004b6740
char* FUN_004b6740(char* a0)
{
  return a0 + 0x15;
}
