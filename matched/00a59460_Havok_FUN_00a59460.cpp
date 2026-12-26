// STATUS: MATCH (gen_clusters: F13)
// DOES: [Containers] Adds the given number of entries at the end of an array and returns the first new one; doubles the room when needed.
// NAME: hkArray_ExpandBy_00a59460
// hkArray<T>::expandBy(n) for a 0x1-byte T: grow to max(newSize, 2 * capacity) via hkArrayUtil::_reserve,
// set the size, return a pointer to the first new element.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { char v[1]; };               // sizeof 0x1
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    Elem* expandBy(int n);
};

// FUNCTION: 00a59460
Elem* hkArray::expandBy(int n)
{
    int oldsize = m_size;
    int newsize = oldsize + n;
    if (getCapacity() < newsize) {
        int cap2 = 2 * getCapacity();
        int newCap = (newsize < cap2) ? cap2 : newsize;
        hkArrayUtil::_reserve(this, newCap, sizeof(Elem));
    }
    m_size = newsize;
    return m_data + oldsize;
}
