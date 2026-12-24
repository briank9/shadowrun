// STATUS: MATCH
// DOES: [Objects] Adds an object to the objects that are still waited for.
// NAME: sr::ObjectManager::AddWaitingObject
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct ScopedLock {
    void* cs;
    ScopedLock(void* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Obj {
    char pad_0[0x28];
    unsigned char flags;
};

struct HandleSet {
    bool PruneStale(Obj* h);
    void InsertAfter(Obj* h);
};

namespace sr {
struct ObjectManager {
    int pad_4[0x33];        // +0x04 .. +0xcf
    HandleSet h_d0;         // +0xd0
    int pad_d4[3];
    char cs_e0[0x18];       // +0xe0
    virtual void vf16(Obj* p);
    bool Has(Obj* p) {
        EnterCriticalSection(cs_e0);
        bool r = h_d0.PruneStale(p);
        LeaveCriticalSection(cs_e0);
        return r;
    }
    __forceinline void Add(Obj* p) {
        ScopedLock lock(cs_e0);
        h_d0.InsertAfter(p);
    }
};

// FUNCTION: 004edbb0
void ObjectManager::vf16(Obj* p)
{
    if (p->flags & 0x30) {
        if (!Has(p))
            Add(p);
    }
}
}
