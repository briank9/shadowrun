// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Xui_ReadValueChecked (00b81355) with the second argument and the third argument plus 4 and returns its result; its address is used by Xui_GetElementIdDescriptor.
// NAME: Xui_Call_Xui_ReadValueChecked
int __stdcall FUN_00b81355(long a, long b);

// FUNCTION: 00b73d08
int __stdcall FUN_00b73d08(long a1, long a2, long a3) {
  return FUN_00b81355(a2, a3 + 4);
}
