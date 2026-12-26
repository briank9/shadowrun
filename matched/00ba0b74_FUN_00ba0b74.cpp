// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Table_FindStrKeyChain (00ba0a32) with the argument; if its result is not zero, clears +0x08 of its result.
// NAME: Xui_Call_Table_FindStrKeyChain
struct R_00ba0b74 { char pad_0[8]; int f8; };
R_00ba0b74* __stdcall Get_00ba0b74(int a);
// FUNCTION: 00ba0b74
void __stdcall Clear_00ba0b74(int a) { R_00ba0b74* r = Get_00ba0b74(a); if (r) r->f8 = 0; }
