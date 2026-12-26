// STATUS: MATCH
// DOES: [Debug] Marks an object of Havok as being read, so that wrong use by several threads would be noticed; guarded by a common lock.
// NAME: hkMultiThreadCheck_MarkForRead
struct Mutex {
    char pad[0xc];
    char cs[0x1c];
    int owner, depth;
    void Enter();
};
extern Mutex* g_mutex;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Lock {
    int owner;
    unsigned short count;
    unsigned short flags;
    void ResetStateAndLeave(int mode);
};

// FUNCTION: 00bd9740
void Lock::ResetStateAndLeave(int mode) {
    switch (owner) {
    case -63:
    case -31:
    case -15:
        g_mutex->Enter();
        owner = mode == 1 ? -31 : -63;
        break;
    default:
        g_mutex->Enter();
        break;
    case -47:
        return;
    }
    flags <<= 1;
    ++count;
    Mutex* mutex = g_mutex;
    g_mutex->owner = -1;
    g_mutex->depth = -1;
    LeaveCriticalSection(mutex->cs);
}
