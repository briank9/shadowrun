// STATUS: MATCH
// DOES: [Particles] Ends all effects and destroys the particle manager.
// FUNCTION: 006a4750
struct Mgr6a4750 { void A(); void B(); };
extern Mgr6a4750* g_1941a58;
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void Del6b(Mgr6a4750* p) {
    if (p) {
        p->B();
        Mem_FreeOrRelease(p, DAT_011e86d8);
    }
}
void FUN_006a4750() {
    g_1941a58->A();
    Del6b(g_1941a58);
}
