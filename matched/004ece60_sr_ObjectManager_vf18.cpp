// STATUS: MATCH
// DOES: [Core] Returns under the lock whether an object is in the list at offset 0xd0 of the object manager; virtual function 24 of sr::ObjectManager.
// sr::ObjectManager::vf18: EnterCriticalSection(this+0xe0), r = member(+0xd0)->PruneStale(arg), LeaveCriticalSection, return r.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct HandleSet {
    bool PruneStale(int h);
};

struct ObjectManager {
    int pad_0[0x34];        // +0x00 .. +0xcf
    HandleSet h_d0;         // +0xd0
    int pad_d4[3];          // +0xd4 .. +0xdf
    char cs_e0[0x18];       // +0xe0 critical section
    bool vf18(int p);
};

// FUNCTION: 004ece60
bool ObjectManager::vf18(int p) {
    EnterCriticalSection(cs_e0);
    bool r = h_d0.PruneStale(p);
    LeaveCriticalSection(cs_e0);
    return r;
}
