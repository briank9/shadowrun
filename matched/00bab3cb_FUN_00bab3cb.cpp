// STATUS: MATCH (automatch: template retargadd)
// DOES: [Image] Returns the argument plus 76; virtual function 03 in the vtable 00ff3660.
// NAME: Get_Computed_00bab3cb
// FUNCTION: 00bab3cb
char* __stdcall FUN_00bab3cb(char* a0)
{
  return a0 + 0x4c;
}
