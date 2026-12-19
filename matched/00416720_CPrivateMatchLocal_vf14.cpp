// STATUS: 3.4%
// FUNCTION: 0x00416720
extern "C" int g_flag_416720;
extern "C" void* g_heap_416720;
extern "C" void __cdecl Mem_FreeOrRelease(void* p, void* heap);
extern "C" void __cdecl Registry_MarkEntryLocked(void* scene, int id);
struct CPrivateMatchBase {
    void* m_scene;
    virtual ~CPrivateMatchBase() {
        Registry_MarkEntryLocked(m_scene, 0x3ef);
    }
    void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_416720);
    }
};
struct CPrivateMatchLocal : public CPrivateMatchBase {
    virtual ~CPrivateMatchLocal() {
        g_flag_416720 = 0;
    }
};
void* force_emit_416720(CPrivateMatchLocal* p) {
    delete p;
    return p;
}
