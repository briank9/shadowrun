// STATUS: MATCH
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
// FUNCTION: 0068e920 Wrap_NotifyCode0x72 0x72
void (void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag());
}
