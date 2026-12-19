// STATUS: 55.9% induction pivot +0x10 vs +0x14 (261B vs 260B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <new>

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* ptr);
}
}

extern long g_poolId;

struct Elem24 {
    unsigned int a;
    struct S1 {
        unsigned int b;
        unsigned int c;
        S1() : b(0), c(0) {}
    } s1;
    struct S2 {
        unsigned int d;
        unsigned int e;
        S2() : d(0), e(0) {}
    } s2;
    unsigned int f;
    Elem24() : f(0) {}
};

struct Vec24 {
    unsigned int m_cap;
    Elem24* m_beg;
    Elem24* m_end;

    bool Vec_GrowElems24(unsigned int addCap);
};

// FUNCTION: 009c0480
bool Vec24::Vec_GrowElems24(unsigned int addCap) {
    unsigned int newCap = m_cap + addCap;
    Elem24* newData = (Elem24*)AK::MemoryMgr::Malloc(g_poolId, newCap * sizeof(Elem24));
    if (!newData) {
        return false;
    }
    unsigned int count = (unsigned int)(m_end - m_beg);
    if (m_beg != 0) {
        for (unsigned int i = 0; i < count; ++i) {
            new (&newData[i]) Elem24();
            newData[i] = m_beg[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_beg);
    }
    m_beg = newData;
    m_end = newData + count;
    m_cap = newCap;
    return true;
}
