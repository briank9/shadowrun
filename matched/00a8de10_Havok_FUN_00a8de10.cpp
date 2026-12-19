// STATUS: 7.4%
// FUNCTION: 00a8de10
// FLAGS: /O2 /Gy

extern "C" void __cdecl hkArrayBase_reserveExactly(void* arr, int cap, int elemSize); // 0xa4dbe0

struct Elem12 {
    int a, b, c;
};

struct hkArray12 {
    Elem12* m_data;
    int m_size;
    int m_capacityAndFlags;

    Elem12* expandAt(int index, int numToInsert);
};

Elem12* hkArray12::expandAt(int index, int numToInsert) {
    int newSize = m_size + numToInsert;
    int numToMove = m_size - index;
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int newCap = cap * 2;
        if (newSize >= newCap) {
            newCap = newSize;
        }
        hkArrayBase_reserveExactly(this, newCap, (int)sizeof(Elem12));
    }
    Elem12* dst = m_data + index + numToInsert;
    Elem12* src = m_data + index;
    for (int i = numToMove - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
    m_size = newSize;
    return m_data + index;
}
