// STATUS: MATCH
// FUNCTION: 0x009aa890
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters a sound object into the table of sound objects by its number, under the lock.
// NAME: Wwise::Node_AddToIndex

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

namespace Wwise {

extern char* g_wwise_mgr;

struct Table {
    char cs[0x18];
    void* buckets[31];
    unsigned int count;
};

struct Obj {
    char pad_0[8];
    Obj* next;
    unsigned int key;

    int HashBucket_InsertLocked();
};

int Obj::HashBucket_InsertLocked() {
    Table* t = (Table*)(g_wwise_mgr + 0x4);
    EnterCriticalSection(t);
    unsigned int idx = key % 31;
    next = (Obj*)t->buckets[idx];
    t->buckets[idx] = this;
    t->count++;
    LeaveCriticalSection(t);
    return 1;
}

}
