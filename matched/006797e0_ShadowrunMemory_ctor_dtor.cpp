// STATUS: MATCH
// DOES: [Memory] Creates the memory manager of the network code.
// NAME: ShadowrunMemory::ShadowrunMemory
struct MemSlot {
    unsigned a : 15;
    unsigned b : 1;
    unsigned c : 8;
    unsigned d : 7;
    unsigned e : 1;
    MemSlot() { a = 0x7000; b = 0; c = 0; d = 0x20; e = 0; }
};

struct IAllocator;
extern IAllocator* g_allocator;

struct IAllocator {
    virtual void s0();
    IAllocator() { g_allocator = this; }
};

struct ShadowrunMemory : IAllocator {
    bool m_flag;
    MemSlot m_slots[128];
    ShadowrunMemory();
    virtual void s0();
};

// FUNCTION: 006797e0
ShadowrunMemory::ShadowrunMemory() : m_flag(false) {
}
