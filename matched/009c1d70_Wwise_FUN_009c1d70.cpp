// STATUS: MATCH (automatch: template setarg)
// DOES: [Audio] Clears the value behind the argument; virtual function 0C in the vtable 00f647c0.
// NAME: Wwise_Obj_Clear_009c1d70
// FUNCTION: 009c1d70
void __stdcall Wwise_FUN_009c1d70(int* p)
{
  *p = 0;
}
