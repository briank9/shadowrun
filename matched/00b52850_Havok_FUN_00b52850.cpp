// STATUS: MATCH - wrong parameter count (ret N of the original), pair of ints
// FLAGS: /O2 /Gy
// DOES: [Files] Notes a pair of places in a list.
// NAME: hkRelocationInfo_AddPair_00b52850
struct PtrPair528 { int a, b; PtrPair528(int x, int y) : a(x), b(y) {} };
void Buffer_GrowDoubleCopy(void* v, int elemSize);                    // 0xa4dc60
template<class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
struct PairHolder { char pad_0[0x18]; hkArray<PtrPair528> m_pairs; void addPair(int a, int b); };
// FUNCTION: 00b52850
void PairHolder::addPair(int a, int b) { m_pairs.pushBack(PtrPair528(a, b)); }
