// STATUS: MATCH (global field is an object pointer; thiscall tail call on it)
// FLAGS: /O2 /Gy
// DOES: [Rendering] Sets two values (+0x10 and +0x14) of the device object of the menu drawing while it is started. What they mean is not known.
// NAME: XuiRender_SetValues10And14
struct TT { void __thiscall Tail(int a, int b); };
struct GG { TT* a; int b; };
extern GG g_gg;
// FUNCTION: 00ba46a2
void __stdcall F(int a, int b) { TT* t = g_gg.a; if (t && g_gg.b) t->Tail(a, b); }
