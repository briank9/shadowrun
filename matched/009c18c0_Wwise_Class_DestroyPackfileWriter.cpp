// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c18c0
// STATUS: MATCH
extern long g_poolId;
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
struct AkArray {
    unsigned int reserved;
    void* first;
    void* last;
    ~AkArray() {
        if (first) {
            last = first;
            AK::MemoryMgr::Free(g_poolId, first);
            first = 0;
            last = 0;
            reserved = 0;
        }
    }
};
struct Base {
    char pad[0x20];
    virtual ~Base();
};
struct Derived : public Base {
    AkArray arr;
    virtual ~Derived();
};
Derived::~Derived() {
}
