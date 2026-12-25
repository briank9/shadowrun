// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: destroys an object and gives up its reference to the sound object at offset 0x34.
// FUNCTION: 0x0098fc70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// SYMBOL: ??1Derived@@UAE@XZ

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct Child {
    char pad[0xd0];
    long m_lRef;
    virtual ~Child();
    void Release() {
        long lRef = --m_lRef;
        if (lRef <= 0) {
            delete this;
            AK::MemoryMgr::Free(g_DefaultPoolId, this);
        }
    }
};

struct Base1 {
    virtual void Foo();
};

struct Base2 {
    virtual ~Base2() {}
};

struct Derived : Base1, Base2 {
    char pad[0x2c];
    Child* m_pChild;
    virtual ~Derived();
};

Derived::~Derived() {
    if (m_pChild) {
        m_pChild->Release();
    }
}
