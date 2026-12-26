// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c5450
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the state of a random container with its notes about the sounds played.
// NAME: Wwise::RandomInfo_DeletingDestructor
// SYMBOL: ??_GDerived@@UAEPAXI@Z

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct Sub {
    int pad[8];
    ~Sub();
};

struct Base {
    int pad[3];
    virtual ~Base() {}
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    Sub m_sub;
    void* m_pBuf;
    int m_pad34;
    virtual ~Derived();
};

Derived::~Derived() {
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_DefaultPoolId, m_pBuf);
    }
}

void ForceEmit(Derived* p) { delete p; }
