// STATUS: MATCH
// DOES: [Objects] Removes an object from the list at offset 0x40 under a lock.
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Lock {
    CriticalSection* section;
    Lock(CriticalSection* s) : section(s) { EnterCriticalSection(s); }
    ~Lock() { LeaveCriticalSection(section); }
};
struct Queue { void enqueue(void*); };
struct Sync {
    char data[0x24];
    CriticalSection mutex;
    int pad;
    Queue queue;
    void lockedCall(void*);
};

// FUNCTION: 004eb5d0
void Sync::lockedCall(void* argument) {
    Lock guard(&mutex);
    queue.enqueue(argument);
}
