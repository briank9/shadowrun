// STATUS: MATCH
// DOES: [Effects] Probably: Cleans up the list of emitters, protected by a lock.
// NAME: sr::srWorld::PruneEmitters
struct Lock { int state[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Guard {
    Lock* lock;
    Guard(Lock* p) { lock = p; EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct Work {
    int pad[4];
    void run();
};
struct Context {
    char pad[0x1B8];
    Work work;
    Lock lock;
    void process();
};

// FUNCTION: 008fa8f0
void Context::process() {
    Guard guard(&lock);
    work.run();
}
