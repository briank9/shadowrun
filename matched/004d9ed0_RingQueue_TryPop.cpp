// STATUS: MATCH
// DOES: [Effects] Takes the next decal out of the queue of waiting decals.
// NAME: DecalQueue_Pop
struct Lock { int state[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Guard {
    Lock* lock;
    Guard(Lock* p) : lock(p) { EnterCriticalSection(lock); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct Entry { char data[64]; Entry& operator=(const Entry&) throw(); };
struct RingQueue {
    int pad;
    Entry* entries;
    unsigned capacity, head, tail;
    int pad2[2];
    Lock lock;
    bool pop(Entry*);
};

// FUNCTION: 004d9ed0
bool RingQueue::pop(Entry* out) {
    Guard guard(&lock);
    bool success;
    unsigned pos = head;
    if (pos != tail) {
        *out = entries[pos++];
        head = pos == capacity ? 0 : pos;
        success = true;
    } else {
        success = false;
    }
    return success;
}
