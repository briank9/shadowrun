// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stores the low byte of the third argument at the address the second argument plus the value behind the first argument.
// NAME: Xui_Obj_StoreValues_00b9fa3e
// FUNCTION: 00b9fa3e
void __stdcall Store_00b9fa3e(unsigned char** pp, int idx, unsigned char v) { (*pp)[idx] = v; }
