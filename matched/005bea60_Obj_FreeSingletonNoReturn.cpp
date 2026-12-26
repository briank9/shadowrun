// STATUS: pending
// DOES: [App] Frees two global records of registered AI classes and deletes the class object of gaia::MoverAI when the game ends.
// NAME: WorldAI_ReleaseClassObjects
// FUNCTION: 005bea60
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Obj {
    virtual void v0(int del);
};
extern void* g_p1;
extern void* g_p2;
extern Obj* g_obj;
void __cdecl Obj_FreeSingletonNoReturn() {
    Mem_FreeOrRelease(g_p1, g_heap);
    Mem_FreeOrRelease(g_p2, g_heap);
    if (g_obj) {
        g_obj->v0(1);
    }
    g_obj = 0;
}
