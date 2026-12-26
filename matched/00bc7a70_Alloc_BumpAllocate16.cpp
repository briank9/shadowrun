// STATUS: MATCH
// DOES: [Memory] Takes memory from the main block of the fast heap in steps of 16 bytes, or gets an extra block when it is full.
// NAME: FastHeap_AllocRaw
extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);
struct Blocks {
    int pad[4];
    void add(void* const&);
};
struct Arena {
    char pad[0x34];
    unsigned capacity;
    char* base;
    unsigned used;
    Blocks blocks;
    unsigned overflow;
    void* get(unsigned);
};

// FUNCTION: 00bc7a70
void* Arena::get(unsigned bytes) {
    unsigned size = bytes & ~15u;
    if (!size)
        size = 16;
    else if (size != bytes)
        size += 16;
    if (used + size >= capacity) {
        void* block = allocate(size, g_heap);
        void* copy = block;
        blocks.add(copy);
        overflow += size;
        return block;
    }
    char* result = base + used;
    used += size;
    return result;
}
