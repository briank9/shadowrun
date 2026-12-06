// STATUS: MATCH
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct NotifyObj {
    char pad_0[2];
    unsigned short f2;
    void* f4;
    void SendCode13IfSet();
};

// FUNCTION: 0065eb00
void NotifyObj::SendCode13IfSet() {
    if (f2 > 0) {
        Allocator* a = g_allocator;
        a->Free(f4, MemTag(0x13));
    }
}
