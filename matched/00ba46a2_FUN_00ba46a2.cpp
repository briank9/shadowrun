// STATUS: 40.7% tail-call stub: original loads g.a into ecx before test (global struct {void* a; int b}), ours compares memory directly; no variant changed it
// FLAGS: /O2 /Gy
struct GG { void* a; int b; };
extern GG g_gg;
void __stdcall Tail(int a, int b);
void __stdcall F(int a, int b) { if (g_gg.a && g_gg.b) Tail(a, b); }
// FUNCTION: 00ba46a2
