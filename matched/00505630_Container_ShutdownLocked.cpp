// STATUS: MATCH
// DOES: [Effects] Removes all decals, such as bullet holes, from the map.
// NAME: Adept::DecalManager::RemoveAll
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Shutdown();    // +0x1c
};

template<class T> struct PArr {
    T* data;
    int count;
    void Clear() {
        if (count != 0) {
            Mem_FreeOrRelease(data, DAT_011e86d8);
            data = 0;
            count = 0;
        }
    }
};

struct Container {
    char pad_0[0xc0];
    _CRITICAL_SECTION cs;   // +0xc0
    int pad_d8;
    PArr<Item*> items;      // +0xdc
    void ShutdownLocked();
};

// FUNCTION: 00505630
void Container::ShutdownLocked() {
    ScopedLock lock(&cs);
    for (int i = 0; i < items.count; ++i)
        items.data[i]->Shutdown();
    items.Clear();
}
