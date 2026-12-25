// STATUS: MATCH
// NAME: CPrivateMatchLocal::DeletingDestructor
// DOES: [Menus] Destroys the screen of a local match and frees its memory if asked to.
extern "C" int g_flag_416720;
extern "C" void* g_heap_416720;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" void __stdcall Registry_MarkEntryLocked(void* scene, int id) throw();
struct CPrivateMatchBase {
    void* m_scene;
    virtual ~CPrivateMatchBase() {
        Registry_MarkEntryLocked(m_scene, 0x3ef);
    }
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_416720);
    }
};
struct CPrivateMatchLocal : public CPrivateMatchBase {
    CPrivateMatchLocal();
    virtual ~CPrivateMatchLocal() {
        g_flag_416720 = 0;
    }
};
CPrivateMatchLocal::CPrivateMatchLocal() {}
// FUNCTION: 00416720 ??_GCPrivateMatchLocal@@UAEPAXI@Z
