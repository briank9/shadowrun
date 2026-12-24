// STATUS: MATCH
// FLAGS: /O2 /Gy
struct GameSearch { bool on; void Stop(); };
extern GameSearch g_gameSearch;
struct MemTag { int v; MemTag(int x) : v(x) {} };
void __cdecl Callee_73ef20(int a, int b, int c, MemTag d);
// FUNCTION: 00712b60
void __cdecl Wrap_CleanupIfFlagErrCode2() { if (g_gameSearch.on) g_gameSearch.Stop(); Callee_73ef20(4, 2, 0, MemTag(4)); }
