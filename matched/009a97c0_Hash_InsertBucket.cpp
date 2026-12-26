// STATUS: MATCH
// FUNCTION: 0x009a97c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters an action into the table of actions by its number, under the lock.
// NAME: Wwise::Action_AddToIndex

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

    void Hash_InsertBucket();
};

void Obj::Hash_InsertBucket() {
    Table* t = (Table*)(g_wwise_mgr + 0x1cc);
    EnterCriticalSection(t);
    unsigned int idx = key % 31;
    next = (Obj*)t->buckets[idx];
    t->buckets[idx] = this;
    t->count++;
    LeaveCriticalSection(t);
}

}
