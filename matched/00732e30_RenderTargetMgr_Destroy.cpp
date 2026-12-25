// STATUS: MATCH
// DOES: [Rendering] Destroys the manager of render targets and clears the global pointer to it.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
struct RelObj {
    void Dtor();
};
extern RelObj* g_01279898;

// FUNCTION: 00732e30
inline void RelObj_Delete(RelObj* p) {
    if (p != 0) {
        p->Dtor();
        Mem_FreeOrRelease(p, g_011e86d8);
    }
}
void Global_ReleaseObject_1942c18() {
    RelObj_Delete(g_01279898);
    g_01279898 = 0;
}
