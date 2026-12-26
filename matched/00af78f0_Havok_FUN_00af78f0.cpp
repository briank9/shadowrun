// STATUS: MATCH
// DOES: [Containers] Makes room for n entries at a place in the middle of an array.
// NAME: hkArray_InsertSpace_00af78f0
void __cdecl hkArrayUtil_Reserve_00a4dbe0(void* array, int reqElem, int sizeElem);

struct Arr4 {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    int* Insert(int index, int n);
};

// FUNCTION: 00af78f0
int* Arr4::Insert(int index, int n)
{
    int oldsize = m_size;
    int newsize = oldsize + n;
    int tail = oldsize - index;
    if (getCapacity() < newsize) {
        int cap2 = 2 * getCapacity();
        int newCap = (newsize < cap2) ? cap2 : newsize;
        hkArrayUtil_Reserve_00a4dbe0(this, newCap, 4);
    }
    int* src = m_data + index;
    int* dst = m_data + index + n;
    for (int i = tail - 1; i >= 0; i--) dst[i] = src[i];
    m_size = newsize;
    return m_data + index;
}
