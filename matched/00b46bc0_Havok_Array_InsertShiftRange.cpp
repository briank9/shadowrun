// STATUS: MATCH
// FUNCTION: 0x00b46bc0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Containers] Inserts a number of 4-byte entries in an array.
// NAME: hkArray_InsertAt4_00b46bc0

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
