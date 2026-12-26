// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns whether the value behind the first argument minus the value behind the second argument is zero.
// NAME: Xui_Check_Value_00b8f280
// FUNCTION: 00b8f280
int __stdcall Eq_00b8f280(int* a, int* b) { return *a == *b; }
