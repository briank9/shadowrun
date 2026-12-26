// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Memory] Frees memory of the physics engine: small sizes go into the reserve of the thread, sizes above 8192 bytes back to the common memory.
// NAME: hkThreadMemory::deallocateChunk
struct Block { Block* next; };
struct Heap {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(Block*, int, int);
};
struct Bin { Block* head; int count; };
struct Pool {
    char reserved[0x10];
    Heap* heap;
    char gap[0x20];
    int limit;
    Bin bins[25];
    int extra;
    signed char small[513];
    int large[8];
    void Trim(int, int);
    void FreeBlock(Block*, int, int);
};

// FUNCTION: 00a49ce0
void Pool::FreeBlock(Block* block, int size, int type) {
    if (!block)
        return;
    if (size <= 8192 && limit) {
        int index = size <= 512 ? small[size] : large[(size - 1) >> 10];
        Bin& bin = bins[index];
        if (bin.count >= limit)
            Trim(index, 0);
        ++bin.count;
        block->next = bin.head;
        bin.head = block;
    } else {
        heap->Free(block, size, type);
    }
}
