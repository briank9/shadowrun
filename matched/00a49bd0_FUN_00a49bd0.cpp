// STATUS: MATCH
// DOES: [Memory] Gives blocks of one size from the reserve of the thread back to the common memory: all of them, or until half of the allowed number is left.
// NAME: hkThreadMemory_ClearRow
// Pool batch release: pop up to 4 nodes per round from free list[idx], hand them to a virtual sink.
struct Node { Node* next; };
struct FreeList {
    Node* head;     // +0
    int count;      // +4
    Node* Pop() {
        Node* p = head;
        if (p) { --count; head = p->next; } else p = 0;
        return p;
    }
};
struct Sink {
    virtual void s0();
    virtual void s1();
    virtual void Release(Node** nodes, int n, int tag);
};
struct Pool {
    char pad_0[0x10];
    Sink* sink;             // +0x10
    char pad_14[0x20];
    int total;              // +0x34
    FreeList lists[0x11];   // +0x38
    int tags[1];            // +0xc0
    void ReleaseBatch(int idx, int all);
};

// FUNCTION: 00a49bd0
void Pool::ReleaseBatch(int idx, int all) {
    int tag = tags[idx];
    int n = lists[idx].count;
    int keep = all ? 0 : total / 2;
    while (n > keep) {
        Node* buf[4];
        int k = n - keep;
        if (k > 4) k = 4;
        for (int i = 0; i < k; i++)
            buf[i] = lists[idx].Pop();
        n -= k;
        sink->Release(buf, k, tag);
    }
}
