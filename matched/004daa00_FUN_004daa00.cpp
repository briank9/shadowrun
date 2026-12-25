// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x14.
// FUNCTION: 004daa00
char* FUN_004daa00(char* a0)
{
  return a0 + 0x14;
}
