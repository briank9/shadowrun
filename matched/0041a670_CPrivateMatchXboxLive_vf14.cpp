// STATUS: 3.4%
// FUNCTION: 0x0041a670
extern "C" int g_flag_41a670;
extern "C" void* g_heap_41a670;
extern "C" void __cdecl Mem_FreeOrRelease(void* p, void* heap);
extern "C" void __cdecl Registry_MarkEntryLocked(void* scene, int id);
struct CPrivateMatchBase {
    void* m_scene;
    virtual ~CPrivateMatchBase() {
        Registry_MarkEntryLocked(m_scene, 0x3ef);
    }
    void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_41a670);
    }
};
struct CPrivateMatchXboxLive : public CPrivateMatchBase {
    virtual ~CPrivateMatchXboxLive() {
        g_flag_41a670 = 0;
    }
};
void* force_emit_41a670(CPrivateMatchXboxLive* p) {
    delete p;
    return p;
}
