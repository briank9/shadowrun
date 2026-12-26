// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b52bb0
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds the value behind the argument to the end of the Havok array (entries of 12 bytes) and doubles its room first when it is full.
struct Elem12_b52bb0 {
    int a, b, c;
};
struct Vec12_b52bb0 {
    Elem12_b52bb0* m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(const Elem12_b52bb0& v);
};
extern "C" void __cdecl Buffer_GrowDoubleCopy(Vec12_b52bb0* a, int elemSize);
void Vec12_b52bb0::pushBack(const Elem12_b52bb0& v) {
    if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 12);
    }
    m_data[m_size++] = v;
}
