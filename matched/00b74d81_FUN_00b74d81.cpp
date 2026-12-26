// STATUS: MATCH (automatch: template argop)
// DOES: [UI] Returns the argument shifted right by 16.
// NAME: Xui_Get_Computed_00b74d81
// FUNCTION: 00b74d81
unsigned int __stdcall FUN_00b74d81(unsigned int a0)
{
  return a0 >> 0x10;
}
