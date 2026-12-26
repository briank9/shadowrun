// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Menu property setter: hands the value part of a property on to a checked function.
// NAME: XuiElement_SetPropVector_00b73cf4
int __stdcall DestroyPool_00b73cf4(int a, int b);
int __stdcall Wrap_00b73cf4(int a, int b, int c);
// FUNCTION: 00b73cf4
int __stdcall Wrap_00b73cf4(int a, int b, int c) { return DestroyPool_00b73cf4(b, c + 4); }
