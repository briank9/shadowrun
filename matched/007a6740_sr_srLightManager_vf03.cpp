// STATUS: MATCH
// DOES: [Lights] Forgets which map sector a light or lit object lies in.
// NAME: sr::srLightManager::ClearSector
#include <windows.h>
namespace sr {
struct Lock {
    CRITICAL_SECTION section;
    long depth;
    void Enter() {
        EnterCriticalSection(&section);
        InterlockedIncrement(&depth);
    }
    void Leave() {
        InterlockedDecrement(&depth);
        LeaveCriticalSection(&section);
    }
};
struct Guard {
    Lock& lock;
    Guard(Lock& l) : lock(l) { lock.Enter(); }
    ~Guard() { lock.Leave(); }
};
struct Light { char reserved[0x74]; int index; };
struct Record {
    unsigned flags;
    void Disable() { flags &= ~0x200; }
    char reserved[0x90];
    int id;
    char padding[0x58];
};
struct srLightManager {
    char reserved[0x10c];
    Record* records;
    char padding[0x140];
    Lock lock;
    void vf03(Light*);
};

// FUNCTION: 007a6740
void srLightManager::vf03(Light* light) {
    int i = light->index;
    if (i != -1) {
        Guard guard(lock);
        records[i].Disable();
        records[i].id = -1;
    }
}
}
