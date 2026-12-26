// STATUS: MATCH (automatch: template setarg)
// DOES: [Animation] Sets the value behind the first argument to 1.
// NAME: Havok_Obj_SetValues_00a43210
// FUNCTION: 00a43210
void __stdcall Havok_FUN_00a43210(char* p, int a1)
{
  *p = 1;
}
