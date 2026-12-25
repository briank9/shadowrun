// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0xc.
// FUNCTION: 008b01d0
char* FUN_008b01d0(char* a0)
{
  return a0 + 0xc;
}
