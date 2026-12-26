// STATUS: MATCH (automatch: template retglobal)
// DOES: [UI] Returns the value in the global 01165ee0; virtual function 02 in the vtable 00ff2b2c.
// NAME: Xui_GetGlobal_01165ee0
extern int g_value;

// FUNCTION: 00ba1454
int __stdcall FUN_00ba1454(int a0)
{
  return g_value;
}
