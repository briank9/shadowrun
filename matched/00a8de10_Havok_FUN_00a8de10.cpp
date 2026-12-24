// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Makes room for a number of new elements at an index of a growable array and returns the first one.
extern "C" void __cdecl hkArrayUtil_reserve(void* arr, int cap, int elemSize);   // 0xa4dbe0
struct Elem12 { int a, b, c; };
struct hkArray12 {
    Elem12* m_data; int m_size; int m_cap;
    __forceinline int getCapacity() const { return m_cap & 0x3fffffff; }
    __forceinline void reserve(int n) { const int capacity = getCapacity(); if (capacity < n) { int cap2 = 2 * capacity; int newSize = (n < cap2) ? cap2 : n; hkArrayUtil_reserve(this, newSize, sizeof(Elem12)); } }
    static __forceinline void copyBackwards(Elem12* dst, const Elem12* src, int n) { for (int i = n - 1; i >= 0; --i) dst[i] = src[i]; }
    Elem12* expandAt(int index, int numToInsert);
};
// FUNCTION: 00a8de10
Elem12* hkArray12::expandAt(int index, int numtoinsert) {
    const int newsize = numtoinsert + m_size;
    const int numtomove = m_size - index;
    if (newsize > getCapacity()) reserve(newsize);
    copyBackwards(m_data + index + numtoinsert, m_data + index, numtomove);
    m_size = newsize;
    return m_data + index;
}
