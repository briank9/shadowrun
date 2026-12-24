// STATUS: MATCH
// DOES: [Loading] Adds a resource with its data to a package.
// NAME: ResourcePackage_AddResource
struct Block {
    char pad[0x30];
    int tag;
    void Init(void*, unsigned);
};
Block* Allocate(int, int, int);
struct Registry { Block*& operator[](const int&); };
struct Heap {
    char pad[0xfc];
    unsigned total;
    int reserved;
    bool dirty;
    char pad2[0x33];
    Registry entries;
    Block* AllocTracked16(int, int, int, void*, unsigned, int);
};

// FUNCTION: 004875a0
Block* Heap::AllocTracked16(int key, int a, int b, void* data, unsigned size, int tag)
{
    dirty = true;
    Block* block = Allocate(key, a, b);
    entries[key] = block;
    block->tag = tag;
    block->Init(data, size);
    total += (size + 15) & ~15;
    return block;
}
