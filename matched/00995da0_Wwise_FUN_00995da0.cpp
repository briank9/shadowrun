// STATUS: MATCH
// FLAGS: /O2 /Gy
__declspec(dllimport) void __stdcall ImportFn995(void* p);
extern char g_195ae80;
struct W995 { int x; W995* Run(); };
// FUNCTION: 00995da0
W995* W995::Run() { ImportFn995(&g_195ae80); return this; }
