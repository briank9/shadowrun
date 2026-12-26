// STATUS: MATCH (automatch: template ret1)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Always returns 1; virtual function 03 in the vtable 00ff2b48.
// NAME: Xui_Return1_00ba16f5
// FUNCTION: 00ba16f5
int __stdcall FUN_00ba16f5(int a0)
{
  return 1;
}
