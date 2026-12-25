// STATUS: MATCH
// DOES: [HUD] Destroys the global object that draws the HUD and clears the pointer to it.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
struct RelObj {
    void Dtor();
};
extern RelObj* g_01942c18;

// FUNCTION: 006fb470
inline void RelObj_Delete(RelObj* p) {
    if (p != 0) {
        p->Dtor();
        Mem_FreeOrRelease(p, g_011e86d8);
    }
}
void Global_ReleaseObject_1942c18() {
    RelObj_Delete(g_01942c18);
    g_01942c18 = 0;
}
