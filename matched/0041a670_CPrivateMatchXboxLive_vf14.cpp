// STATUS: MATCH
// NAME: CPrivateMatchXboxLive::DeletingDestructor
// DOES: [Menus] Destroys the screen of a LIVE match and frees its memory if asked to.
extern "C" int g_flag_41a670;
extern "C" void* g_heap_41a670;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" void __stdcall Registry_MarkEntryLocked(void* scene, int id) throw();
struct CPrivateMatchBase {
    void* m_scene;
    virtual ~CPrivateMatchBase() {
        Registry_MarkEntryLocked(m_scene, 0x3ef);
    }
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_41a670);
    }
};
struct CPrivateMatchXboxLive : public CPrivateMatchBase {
    CPrivateMatchXboxLive();
    virtual ~CPrivateMatchXboxLive() {
        g_flag_41a670 = 0;
    }
};
CPrivateMatchXboxLive::CPrivateMatchXboxLive() {}
// FUNCTION: 0041a670 ??_GCPrivateMatchXboxLive@@UAEPAXI@Z
