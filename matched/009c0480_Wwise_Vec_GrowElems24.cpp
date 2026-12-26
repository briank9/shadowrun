// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives an array memory for more entries and moves the present ones there.
// NAME: AkArray_Grow_009c0480
// NOTE: the volatile read of m_beg in the copy loop only forces the reload the original has; it is a knob, not proven source.

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
inline void* operator new(unsigned int, void* p) { return p; }

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* ptr);
}
}

extern long g_poolId;

struct S2 { unsigned int d, e, f; S2() : d(0), e(0), f(0) {} };
struct Elem24 { unsigned int a; unsigned int b; unsigned int c; S2 s2; Elem24() : b(0), c(0) {  } };
struct Vec24 {
    unsigned int m_cap;
    Elem24* m_beg;
    Elem24* m_end;

    Elem24& At(unsigned int i) { return m_beg[i]; }
    Elem24& operator[](unsigned int i) { return m_beg[i]; }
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
            newData[i] = (*(Elem24* volatile*)&m_beg)[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_beg);
    }
    m_beg = newData;
    m_end = newData + count;
    m_cap = newCap;
    return true;
}
