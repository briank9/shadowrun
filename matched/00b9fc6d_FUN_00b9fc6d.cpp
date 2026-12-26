// STATUS: MATCH (automatch: template retglobal)
// DOES: [UI] Returns the value in the global 01165ed8; virtual function 02 in the vtable 00ff22f4.
// NAME: Xui_GetGlobal_01165ed8
extern int g_value;

// FUNCTION: 00b9fc6d
int __stdcall FUN_00b9fc6d(int a0)
{
  return g_value;
}
