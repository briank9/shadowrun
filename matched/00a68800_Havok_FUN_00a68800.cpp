// STATUS: MATCH (gen_clusters: D04)
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 48 bytes) and gives it more room first when needed; new entries are not filled in.
// NAME: HkArray_SetSize48_00a68800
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

// FUNCTION: 00a68800
void hkArray::setSize(int n) { reserve(n); m_size = n; }
