// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Mgr { int DoThing(void* a); };
extern Mgr* g_wwise_state_195ae50;
// FUNCTION: 0098bcf0
int FUN_0098bcf0(void* a) { if (!g_wwise_state_195ae50) return 2; return g_wwise_state_195ae50->DoThing(a); }
