// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Calls a function of every receiver of debug drawings with seven values, guarded for several threads (called once a step of the game world).
// NAME: hkDebugDisplay_CallAll7_00b70c10
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Lock {
    char reserved[12];
    CriticalSection cs;
    int field24, owner, state;
    void Enter();
    void Leave() {
        owner = -1;
        state = -1;
        LeaveCriticalSection(&cs);
    }
};
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Notify(int, int, int, float, float, float, unsigned);
};
struct Group {
    char reserved[8];
    Listener** listeners;
    int count, capacity;
    Lock* lock;
    void Dispatch(int, int, int, float, float, float, unsigned);
};

// FUNCTION: 00b70c10
void Group::Dispatch(int a, int b, int c, float x, float y, float z, unsigned flags) {
    lock->Enter();
    for (int i = 0; i < count; ++i)
        listeners[i]->Notify(a, b, c, x, y, z, flags);
    lock->Leave();
}
