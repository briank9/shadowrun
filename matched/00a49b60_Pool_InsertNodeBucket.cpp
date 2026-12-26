// STATUS: MATCH
// DOES: [Memory] Gets four blocks of one size from the common memory: one is returned, three go into the reserve of the thread.
// NAME: hkThreadMemory_RefillRow
struct Node { Node* next; };
struct Bucket {
    Node* head;
    int count;
    void Push(Node* p) {
        ++count;
        p->next = head;
        head = p;
    }
};
struct Allocator {
    virtual void vf0();
    virtual void AllocateBatch(Node**, int, int);
};
struct Pool {
    char pad[0x10];
    Allocator* allocator;
    char pad2[0x24];
    Bucket buckets[17];
    int sizes[17];
    Node* InsertNodeBucket(int);
};

// FUNCTION: 00a49b60
Node* Pool::InsertNodeBucket(int index)
{
    Node* nodes[4];
    allocator->AllocateBatch(nodes, 4, sizes[index]);
    for (int i = 1; i < 4; ++i)
        buckets[index].Push(nodes[i]);
    return nodes[0];
}
