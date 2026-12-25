// STATUS: MATCH (gen_clusters: C07)
// DOES: [Physics] Makes sure that a Havok array of single bytes has room for a given number of entries; it at least doubles when it must grow.
// hkArray<T>::reserve(n) for a 0x1-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { char v[1]; };               // sizeof 0x1
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n);
};

// FUNCTION: 0061ca40
void hkArray::reserve(int n)
{
    if (getCapacity() < n) {
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }
}
