// STATUS: MATCH (automatch: template retargadd)
// DOES: [Image] Returns the argument plus 200; virtual function 1B in the vtable 00ff3660.
// NAME: Get_Computed_00bab385
// FUNCTION: 00bab385
char* __stdcall FUN_00bab385(char* a0)
{
  return a0 + 0xc8;
}
