// STATUS: MATCH (gen_clusters: C07)
// DOES: [Containers] Makes sure that a Havok array has room for the given number of entries of 2 bytes: at least doubles the room when it is too small.
// NAME: HkArray_Reserve2_00a492c0
// hkArray<T>::reserve(n) for a 0x2-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { char v[2]; };               // sizeof 0x2
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n);
};

// FUNCTION: 00a492c0
void hkArray::reserve(int n)
{
    if (getCapacity() < n) {
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }
}
