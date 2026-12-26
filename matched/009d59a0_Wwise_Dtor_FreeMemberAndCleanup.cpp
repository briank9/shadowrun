// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source for a compressed sound in memory and frees its buffer.
// NAME: Wwise::SourceMemADPCM_dtor
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
extern long g_poolId;
struct Base {
    virtual ~Base();
};
struct Sub {
    char pad[0x20];
    ~Sub();
};
struct Derived : Base {
    char pad[0x38];
    Sub sub;
    void* buf;
    virtual ~Derived();
};
// FUNCTION: 009d59a0
Derived::~Derived() {
    if (buf != 0) {
        AK::MemoryMgr::Free(g_poolId, buf);
        buf = 0;
    }
}
