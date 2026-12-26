// STATUS: MATCH
// DOES: [Physics] Clears +0x00 of the value in eax.
// NAME: Havok_Obj_Clear_00adb270
// FUNCTION: 00adb270
static __declspec(noinline) void Clear(char* p) { *p = 0; }
void Caller1(char* x, char* y) { Clear(x); Clear(y); }
