// STATUS: MATCH
// DOES: [App] Destroys the object at 0x1959e4c, frees its memory and clears the global pointer.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
struct RelObj {
    void Dtor();
};
extern RelObj* g_01959e4c;

// FUNCTION: 008bef80
inline void RelObj_Delete(RelObj* p) {
    if (p != 0) {
        p->Dtor();
        Mem_FreeOrRelease(p, g_011e86d8);
    }
}
void Global_ReleaseObject_1942c18() {
    RelObj_Delete(g_01959e4c);
    g_01959e4c = 0;
}
