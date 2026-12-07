// STATUS: 38.8% Wwise AkArray<int>::AddLast(T); original preloads m_pItems/m_uReserved and puts the shared "return 0" block last (tried default, /O1, /Ox /Os, /Ox /Ot)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
#include <new>
template<class T> struct AkArray {
    unsigned int m_uReserved;
    T* m_pItems;
    T* m_pEnd;
    bool GrowArray(unsigned int in_uGrowBy);
    unsigned int Length() const { return (unsigned int)(m_pEnd - m_pItems); }
    T* AddLast(T in_rItem) {
        unsigned int c = Length();
        if (c < m_uReserved || (GrowArray(16) && c < m_uReserved)) {
            T* p = m_pEnd++;
            if (p) *p = in_rItem;
            return p;
        }
        return 0;
    }
};
template struct AkArray<int>;
// FUNCTION: 009977c0 ?AddLast@?$AkArray@H@@QAEPAHH@Z
void anchor() {}
