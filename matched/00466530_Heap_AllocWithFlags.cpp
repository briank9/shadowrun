// STATUS: MATCH
// FUNCTION: 00466530
// FLAGS: /O2 /Gy
// DOES: [Memory] Gets a block from a heap and fills it with zeros when bit 30 of the options is set.
// NAME: Heap_AllocateWithFlags
extern "C" void* __cdecl memset(void* p, int c, unsigned int n);
struct Flags {
    unsigned int m_bits;
    bool ZeroMem() const { return (m_bits >> 30) & 1; }
};
struct Heap {
    void* Alloc(unsigned int sz, Flags* f);
};
void* __cdecl Heap_AllocWithFlags(Heap* h, Flags* f, unsigned int sz) {
    void* p = h->Alloc(sz, f);
    if (p) {
        if (f->ZeroMem())
            memset(p, 0, sz);
        return p;
    }
    return 0;
}
