// STATUS: 41.3% (from twin 00b46bc0)
// FUNCTION: 00a61320
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct hkArrayInt;
extern "C" void __cdecl hkArray_reserve(hkArrayInt* arr, int n, int elemSize);

struct hkArrayInt {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;

    void insertAt(int idx, const int* p, int numInsert);
};

void hkArrayInt::insertAt(int idx, const int* p, int numInsert) {
    int newSize = m_size + numInsert;
    int numToMove = m_size - idx;
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int next = cap * 2;
        hkArray_reserve(this, (newSize < next) ? next : newSize, 4);
    }
    int* src = m_data + idx;
    int* dst = m_data + idx + numInsert;
    for (int i = numToMove - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
    int* insDst = m_data + idx;
    for (int i = numInsert - 1; i >= 0; --i) {
        insDst[i] = p[i];
    }
    m_size = newSize;
}
