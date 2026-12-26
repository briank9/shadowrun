// STATUS: MATCH (automatch: template argop)
// DOES: [Physics] Returns the argument shifted right by 31.
// NAME: Havok_Get_Computed_00a63ae0
// FUNCTION: 00a63ae0
unsigned int __stdcall Havok_FUN_00a63ae0(unsigned int a0)
{
  return a0 >> 0x1f;
}
