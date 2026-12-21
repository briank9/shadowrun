// STATUS: 73.0% edx=0x80000000 load scheduled before the m_0 stores (original after)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Poly {
    virtual void vf00();
    char m_c;
    char pad[0x43];
};
struct Pair { int a, b; Pair() : a(0), b(0) {} };
struct Sub { int a; unsigned b; Sub() : a(0), b(0x80000000) {} };

struct Obj {
    Pair m_0;
    Poly m_8;
    Sub m_50;
    int m_58;
    int m_5c;
    Obj();
};
// FUNCTION: 006461a0
Obj::Obj() { *(__int64*)&m_0 = 0; m_50 = Sub(); m_8.m_c = 0; m_58 = 0; m_5c = 0; }
