// STATUS: MATCH (from scratch: cdecl wrapper pushing its int arg from memory, float arg stored to the first slot)
// FLAGS: /O1 /Gy
// DOES: [Math] Splits a number into whole part and rest; only passes the call on.
// NAME: XuiMath_ModfThunk
int __stdcall Callee_00b881ac(float a, int b);

// FUNCTION: 00b881ac
int F_00b881ac(float a, int b) { return Callee_00b881ac(a, b); }
