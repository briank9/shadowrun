// STATUS: MATCH (automatch: template argfield)
// DOES: [Core] Returns the value at -0x0c of the argument.
// NAME: Get_Computed_00bc5f70
// FUNCTION: 00bc5f70
int FUN_00bc5f70(char* a0)
{
  return *(int*)(a0 - 0xc);
}
