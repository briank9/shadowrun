// STATUS: MATCH (inline Base dtor)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the record of what a random container has played: frees the lists of bits, then the base part.
// NAME: Wwise::RandomInfo_dtor
namespace AK { namespace MemoryMgr { void Free(int pool, void* p); } }
extern int g_pool;
struct Inner {
    ~Inner();
};
struct Base {
    virtual ~Base() {}
};
struct Derived : Base {
    char pad[0xc];
    Inner inner;
    char pad2[0x1c];
    void* buf;
    virtual ~Derived();
};
// FUNCTION: 009c5420
Derived::~Derived() {
    if (buf != 0) {
        AK::MemoryMgr::Free(g_pool, buf);
    }
}
