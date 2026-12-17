// STATUS: 53.7% partial (cl 13.10.3077, /O2 /Gy; was 38.8%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
