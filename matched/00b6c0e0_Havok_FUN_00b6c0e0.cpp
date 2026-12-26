// STATUS: MATCH (gen_clusters: C07)
// DOES: [Containers] Gives an array of 0xc0-byte entries (wheels) more room.
// NAME: hkArray_ReserveWheels_00b6c0e0
// hkArray<T>::reserve(n) for a 0xc0-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[48]; };               // sizeof 0xc0
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n);
};

// FUNCTION: 00b6c0e0
void hkArray::reserve(int n)
{
    if (getCapacity() < n) {
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }
}
