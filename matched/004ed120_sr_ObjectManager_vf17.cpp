// STATUS: MATCH
// DOES: [Objects] Removes an object from the objects that are still waited for.
// NAME: sr::ObjectManager::RemoveWaitingObject
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct HandleList {
    char pad_0[16];
    void RemoveMatching(int h);
};

namespace sr {
struct ObjectManager {
    char pad_0[0xd0];
    HandleList list;
    char cs[0x18];

    void vf17(int h);
};
}

// FUNCTION: 004ed120
void sr::ObjectManager::vf17(int h) {
    EnterCriticalSection(cs);
    list.RemoveMatching(h);
    LeaveCriticalSection(cs);
}
