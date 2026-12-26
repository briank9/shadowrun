// STATUS: MATCH (automatch: template retargadd)
// DOES: [Image] Returns the argument plus 16; virtual function 04 in the vtable 00ff3660.
// NAME: Get_Computed_00bab3d5
// FUNCTION: 00bab3d5
char* __stdcall FUN_00bab3d5(char* a0)
{
  return a0 + 0x10;
}
