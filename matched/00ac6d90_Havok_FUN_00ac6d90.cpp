// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
// DOES: [Physics] Sets +0x3030 of the object to 3.40282e+38, stores the argument at +0x04 and returns the object.
// NAME: Havok_Obj_Init_00ac6d90
struct Q { char p_0[4]; int v4; char p_8[0x3028]; float f3030; Q* Set(int v); };
extern float g_unlisted4769_c;
// FUNCTION: 00ac6d90
Q* Q::Set(int v) { f3030 = g_unlisted4769_c; v4 = v; return this; }
