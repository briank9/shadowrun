// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x25.
// FUNCTION: 006fbe00
char* FUN_006fbe00(char* a0)
{
  return a0 + 0x25;
}
