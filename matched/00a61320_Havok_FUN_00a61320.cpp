// STATUS: 22.8% hkArray::insertN body: register/order differs (orig keeps index in edi, tail in ebp)
// hkArray<T>::insertN(index, src, n) for a 0x8-byte T: grow (reserve) if needed, shift the tail up by n,
// copy n elements from src into the gap, then m_size += n.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Elem { int v[2]; };               // sizeof 0x8
struct hkArray {
    Elem* m_data;                          // +0x00
    int m_size;                            // +0x04
    int m_capacityAndFlags;                // +0x08
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void insertN(int index, const Elem* src, int n);
};

// FUNCTION: 00a61320
void hkArray::insertN(int index, const Elem* src, int n)
{
    int newSize = m_size + n;
    int tail = m_size - index;
    if (getCapacity() < newSize) {
        int cap2 = 2 * getCapacity();
        int req = (newSize < cap2) ? cap2 : newSize;
        hkArrayUtil::_reserve(this, req, sizeof(Elem));
    }
    Elem* d = m_data;
    for (int k = tail - 1; k >= 0; --k)
        d[index + n + k] = d[index + k];
    for (int k = n - 1; k >= 0; --k)
        m_data[index + k] = src[k];
    m_size = newSize;
}

