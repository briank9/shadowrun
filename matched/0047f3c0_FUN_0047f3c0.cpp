// STATUS: MATCH
// NAME: EventLog_Clear
// DOES: [Debug] Clears the event log in memory.
// if (g) { Call(*g, 0, 0x80000); g->f50 = 0; } with g reloaded for the store
extern int* g_1268e54;
int __cdecl Imp_98924c(int a, int b, int c);
struct Obj { char pad_0[0x50]; int f50; };
// FUNCTION: 0047f3c0
void F_47f3c0() {
    Obj* o = (Obj*)g_1268e54;
    if (o != 0) {
        Imp_98924c(*(int*)o, 0, 0x80000);
        ((Obj*)g_1268e54)->f50 = 0;
    }
}
