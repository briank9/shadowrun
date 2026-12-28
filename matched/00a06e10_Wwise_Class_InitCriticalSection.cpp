// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a copy of the settings of the room reverb effect, with a lock of its own.
// NAME: Wwise::RoomReverbParams_Clone
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCS);
extern void* g_base_vtbl;
extern void* g_derived_vtbl;

struct Allocator {
    virtual void* Alloc(unsigned int sz);
};

struct Data {
    int a, b, c, d;
};

struct Derived {
    void* vtbl;
    char m_cs[0x18];
    Data m_data;
};

struct Cloner {
    char pad[0x1c];
    Data m_data;
    Derived* Clone(Allocator* pAlloc);
};

// FUNCTION: 00a06e10
Derived* Cloner::Clone(Allocator* pAlloc) {
    Derived* p = (Derived*)pAlloc->Alloc(sizeof(Derived));
    if (p) {
        p->vtbl = &g_base_vtbl;
        InitializeCriticalSection(p->m_cs);
        p->vtbl = &g_derived_vtbl;
        p->m_data = m_data;
        return p;
    }
    return 0;
}
