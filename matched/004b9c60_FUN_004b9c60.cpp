// STATUS: MATCH
// NAME: PoseNodePool_Destroy
// DOES: [Animation] Destroys the pool of pose nodes and frees its memory, when there is one.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
struct RelObj { void Dtor(); };
extern RelObj* g_01277b34;
// FUNCTION: 004b9c60
inline void RelObj_Delete(RelObj* p) {
    if (p != 0) {
        p->Dtor();
        Mem_FreeOrRelease(p, g_011e86d8);
    }
}
void Global_ReleaseObject_1277b34() {
    RelObj_Delete(g_01277b34);
}
