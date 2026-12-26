// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the addresses of five tables in global variables, when the mixer is started.
// NAME: Wwise::Audio_SelectTables
extern char g_t0[];
extern char g_t1[];
extern char g_t2[];
extern char g_t3[];
extern char g_t4[];
extern void* g_p0;
extern void* g_p1;
extern void* g_p2;
extern void* g_p3;
extern void* g_p4;
// FUNCTION: 009d1210
void __cdecl Init_SetTableGlobals() {
    g_p0 = g_t0;
    g_p1 = g_t1;
    g_p2 = g_t2;
    g_p3 = g_t3;
    g_p4 = g_t4;
}
