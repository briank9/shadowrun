// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 004b6780
char* FUN_004b6780(char* a0)
{
  return a0 + 0xc;
}
