// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x14.
// FUNCTION: 00531900
char* FUN_00531900(char* a0)
{
  return a0 + 0x14;
}
