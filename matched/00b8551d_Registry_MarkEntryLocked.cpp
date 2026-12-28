// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Marks a timer of a menu element for removal; an error when there is none.
// NAME: XuiKillTimer
extern char g_cs[];
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct E { int p[4]; unsigned fl; };
E* __stdcall Find(int, int);
struct AL { void* c; AL(void* k) : c(k) { EnterCriticalSection(c); } ~AL() { LeaveCriticalSection(c); } };
// FUNCTION: 00b8551d
int __stdcall F(int a, int b) { AL l(g_cs); E* e = Find(a, b); if (!e) return 0x80070057; e->fl |= 1; return 0; }
