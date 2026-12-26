// STATUS: MATCH (gen_clusters: C07)
// DOES: [Containers] Makes sure that a Havok array has room for the given number of entries of 64 bytes: at least doubles the room when it is too small.
// NAME: HkArray_Reserve64_00b44770
// hkArray<T>::reserve(n) for a 0x40-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[16]; };               // sizeof 0x40
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n);
};

// FUNCTION: 00b44770
void hkArray::reserve(int n)
{
    if (getCapacity() < n) {
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }
}
