// STATUS: MATCH (automatch: template retargadd)
// DOES: [Network] Returns the argument plus 0x41.
// FUNCTION: 006624a0
char* __stdcall FUN_006624a0(char* a0)
{
  return a0 + 0x41;
}
