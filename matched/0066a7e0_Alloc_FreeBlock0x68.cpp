// STATUS: MATCH
// DOES: [Memory] Gives memory back to the memory object of the network library (memory category 0x68).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
// FUNCTION: 0066a7e0
void Alloc_FreeBlock0x68(void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag(0x68));
}
