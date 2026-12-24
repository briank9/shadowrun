// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove the page for the sticks of the Xbox controller.
// NAME: CSettings_Control_Xbox_Thumbsticks::DestroyInstance
// FUNCTION: 0x00416d30
extern "C" void* g_singleton_416d30;
extern "C" void* g_heap_416d30;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* vftable_416d30;
struct Member_416d30 {
    void Clear();
};
struct Obj_416d30 {
    void* vt;
    char pad[0x54];
    Member_416d30 m_58;
};
struct Mgr_416d30 {
    int Destroy(Obj_416d30* p);
};
int Mgr_416d30::Destroy(Obj_416d30* p) {
    if (p) {
        p->vt = &vftable_416d30;
        g_singleton_416d30 = 0;
        p->m_58.Clear();
        Mem_FreeOrRelease(p, g_heap_416d30);
    }
    return 0;
}
