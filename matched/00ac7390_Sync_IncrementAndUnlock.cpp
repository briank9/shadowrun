// STATUS: MATCH
// DOES: [Physics] Returns a counter and raises it by one, guarded by a critical section.
// NAME: hkMultiThreadedSimulation_GetNextThreadNumber
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct LockObj {
    void Enter();
    char pad_0[0x28];
    int f28;
    int f2c;
};

struct SyncObj {
    char pad_0[0xfc];
    int counter;
    char pad_1[0x140 - 0x100];
    LockObj lock;
    int Sync_IncrementAndUnlock();
};

// FUNCTION: 00ac7390
int SyncObj::Sync_IncrementAndUnlock()
{
    SyncObj* self = this;
    LockObj* l = &lock;
    l->Enter();
    int old = self->counter;
    self->counter = old + 1;
    l->f28 = -1;
    l->f2c = -1;
    LeaveCriticalSection((char*)l + 0xc);
    return old;
}
