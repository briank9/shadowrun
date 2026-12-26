// STATUS: MATCH (gen_clusters: D04)
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 4 bytes) and gives it more room first when needed; new entries are not filled in.
// NAME: HkArray_SetSize4_00ab8570
// hkArray<T>::setSize(n) for a 0x4-byte T: inline reserve (grow to max(n, 2 * capacity)), then m_size = n.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[1]; };               // sizeof 0x4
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

// FUNCTION: 00ab8570
void hkArray::setSize(int n) { reserve(n); m_size = n; }
