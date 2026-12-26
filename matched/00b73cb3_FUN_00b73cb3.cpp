// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Xui_SetPropertyChecked (00b81239) with the second argument and the third argument plus 4 and returns its result; its address is used by Xui_GetElementIdDescriptor.
// NAME: Xui_Call_Xui_SetPropertyChecked
int __stdcall DestroyPool_00b73cb3(int a, int b);
int __stdcall Wrap_00b73cb3(int a, int b, int c);
// FUNCTION: 00b73cb3
int __stdcall Wrap_00b73cb3(int a, int b, int c) { return DestroyPool_00b73cb3(b, c + 4); }
