// STATUS: MATCH (automatch: template setarg)
// DOES: [Audio] Clears the value behind the argument.
// NAME: Wwise_Obj_Clear_009abb00
// FUNCTION: 009abb00
void __stdcall Wwise_FUN_009abb00(int* p)
{
  *p = 0;
}
