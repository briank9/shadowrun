// STATUS: MATCH (automatch: template ret1)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Always returns 1; virtual function 03 in the vtable 00ff231c.
// NAME: Xui_Return1_00ba0ee4
// FUNCTION: 00ba0ee4
int __stdcall FUN_00ba0ee4(int a0)
{
  return 1;
}
