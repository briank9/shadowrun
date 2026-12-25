// STATUS: MATCH (automatch: template retargadd)
// DOES: [Shared] Returns the argument plus 0x21.
// FUNCTION: 007ea810
char* FUN_007ea810(char* a0)
{
  return a0 + 0x21;
}
