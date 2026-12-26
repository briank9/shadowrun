// STATUS: MATCH (automatch: template retglobal)
// DOES: [UI] Returns the value in the global 01165edc; virtual function 02 in the vtable 00ff231c.
// NAME: Xui_GetGlobal_01165edc
extern int g_value;

// FUNCTION: 00ba0edc
int __stdcall FUN_00ba0edc(int a0)
{
  return g_value;
}
