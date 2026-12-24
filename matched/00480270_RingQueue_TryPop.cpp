// STATUS: MATCH
// DOES: [Core] Takes the next job from a work queue.
// NAME: WorkQueue::Take
struct Lock { int state[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Guard {
    Lock* lock;
    Guard(Lock* p) : lock(p) { EnterCriticalSection(lock); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct Entry { unsigned first, second; };
struct RingQueue {
    int pad[2];
    Entry* entries;
    unsigned capacity, head, tail;
    int pad2[2];
    Lock lock;
    bool pop(Entry*);
};

// FUNCTION: 00480270
bool RingQueue::pop(Entry* out) {
    Guard guard(&lock);
    bool success;
    unsigned pos = head;
    if (pos != tail) {
        *out = entries[pos];
        unsigned next = pos + 1;
        head = next == capacity ? 0 : next;
        success = true;
    } else {
        success = false;
    }
    return success;
}
