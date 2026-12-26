// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Marks an object of Havok as being written by this thread, so that wrong use by several threads would be noticed; guarded by a common lock.
// NAME: hkMultiThreadCheck_MarkForWrite
struct Mutex {
    char pad[0xc];
    char cs[0x1c];
    int owner, depth;

    void Enter();
};
extern Mutex* g_mutex;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
int GetThreadId();

struct Guard {
    Mutex* mutex;
    Guard(Mutex* m) : mutex(m) { m->Enter(); }
    ~Guard() {
        mutex->owner = -1;
        mutex->depth = -1;
        LeaveCriticalSection(mutex->cs);
    }
};

struct Lock {
    int owner;
    unsigned short count;
    unsigned short flags;
    void ReleaseRecursiveOwner();
};

// FUNCTION: 00bd9800
void Lock::ReleaseRecursiveOwner() {
    if (owner != -47) {
        Guard guard(g_mutex);
        int id = GetThreadId();
        ++count;
        flags = (flags << 1) | 1;
        if (owner == -15)
            owner = id;
    }
}
