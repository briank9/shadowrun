// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives a handle back, under the lock, and counts up its use so that old copies are no longer valid.
// NAME: XuiHandleTable_Release
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Node {
    unsigned short generation, tag;
    int next, previous;
};
struct Pool {
    Node* blocks[128];
    CriticalSection lock;
    int count, capacity, first, last;
    void ReleaseIndexLocked(unsigned);
};

// FUNCTION: 00b99833
void Pool::ReleaseIndexLocked(unsigned index) {
    EnterCriticalSection(&lock);
    Node& node = blocks[(index >> 9) & 127][index & 511];
    node.previous = last;
    node.next = -1;
    node.tag = 0;
    ++node.generation;
    blocks[(last >> 9) & 127][last & 511].next = (unsigned short)index;
    --count;
    last = (unsigned short)index;
    LeaveCriticalSection(&lock);
}
