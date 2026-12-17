// STATUS: MATCH (global field is an object pointer; thiscall tail call on it)
// FLAGS: /O2 /Gy
struct TT { void __thiscall Tail(int a, int b); };
struct GG { TT* a; int b; };
extern GG g_gg;
// FUNCTION: 00ba46a2
void __stdcall F(int a, int b) { TT* t = g_gg.a; if (t && g_gg.b) t->Tail(a, b); }
