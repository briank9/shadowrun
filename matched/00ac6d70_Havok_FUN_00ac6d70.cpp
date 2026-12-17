// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
struct Q { char p_0[4]; int v4; char p_8[0x3028]; float f3030; Q* Set(int v); };
extern float g_unlisted4769_c;
// FUNCTION: 00ac6d70
Q* Q::Set(int v) { f3030 = g_unlisted4769_c; v4 = v; return this; }
