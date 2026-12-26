// STATUS: MATCH
// DOES: [Memory] Gets memory for the physics engine: small sizes from the reserve of the thread, sizes above 8192 bytes from the common memory.
// NAME: hkThreadMemory::allocateChunk
struct Node { Node* next; };
struct Bucket { Node* head; int count; };
struct Backing {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual Node* Allocate(int, int);
};
struct Alloc {
    char pad[0x10];
    Backing* backing;
    char pad2[0x20];
    int enabled;
    Bucket buckets[25];
    int pad3;
    signed char small[513];
    int large[8];
    Node* Refill(int);
    Node* Allocate(int, int);
};

// FUNCTION: 00a49c70
Node* Alloc::Allocate(int size, int tag)
{
    if (size <= 8192 && enabled) {
        int index = size <= 512 ? small[size] : large[(size - 1) >> 10];
        Bucket& b = buckets[index];
        Node* p = b.head;
        if (p) {
            --b.count;
            b.head = p->next;
            return p;
        }
        return Refill(index);
    }
    return backing->Allocate(size, tag);
}
