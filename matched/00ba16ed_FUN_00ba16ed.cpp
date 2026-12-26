// STATUS: MATCH (automatch: template retglobal)
// DOES: [UI] Returns the value in the global 01165ee4; virtual function 02 in the vtable 00ff2b48.
// NAME: Xui_GetGlobal_01165ee4
extern int g_value;

// FUNCTION: 00ba16ed
int __stdcall FUN_00ba16ed(int a0)
{
  return g_value;
}
