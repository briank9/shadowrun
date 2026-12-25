// STATUS: MATCH (gen_clusters: D04)
// DOES: [Containers] Changes the number of entries of an array of 48-byte entries; at least doubles its room when it grows.
// hkArray<T>::setSize(n) for a 0x30-byte T: inline reserve (grow to max(n, 2 * capacity)), then m_size = n.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[12]; };               // sizeof 0x30
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n)
    {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
        }
    }
    void setSize(int n);
};

// FUNCTION: 0061cb70
void hkArray::setSize(int n) { reserve(n); m_size = n; }
