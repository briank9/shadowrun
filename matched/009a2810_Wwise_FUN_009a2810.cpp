// STATUS: MATCH (automatch: template setarg)
// DOES: [Audio] Clears the value behind the argument.
// NAME: Wwise_Obj_Clear_009a2810
// FUNCTION: 009a2810
void __stdcall Wwise_FUN_009a2810(int* p)
{
  *p = 0;
}
