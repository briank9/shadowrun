// STATUS: MATCH
// DOES: [Network] Prints the data of all dedicated servers in the list in the server console.
// NAME: sr::DSManager::PrintAllServers
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct SyncInner {
    char cs[0x18];
    long refcount;
};

struct Guard {
    SyncInner* m;
    Guard(SyncInner* p) : m(p) { EnterCriticalSection(m->cs); InterlockedIncrement(&m->refcount); }
    ~Guard() { InterlockedDecrement(&m->refcount); LeaveCriticalSection(m->cs); }
};

struct UserId {
    char d[0x280];
};

struct Net {
    char pad_0[0x18];
    SyncInner inner;
    char pad_34[0x50 - 0x34];
    UserId* ids;
    int count;
    void ResetId(UserId* id, int flag);
    void ResetUserIdentifiers();
};

// FUNCTION: 006ef500
void Net::ResetUserIdentifiers()
{
    Guard g(&inner);
    for (int i = 0; i < count; i++)
        ResetId(&ids[i], 1);
}
