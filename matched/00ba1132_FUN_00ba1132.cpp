// STATUS: MATCH (automatch: template retconst)
// DOES: [UI] Always returns the error "not implemented"; virtual function 09 in the vtable 00ff2af4.
// NAME: Xui_Return80004001_00ba1132
// FUNCTION: 00ba1132
int __stdcall FUN_00ba1132(int a0)
{
  return 0x80004001;
}
