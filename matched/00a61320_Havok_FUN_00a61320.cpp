// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Containers] Inserts a number of 8-byte entries at a place in a Havok array and moves the rest up.
// NAME: hkArray_InsertAt8_00a61320
// FUNCTION: 00a61320

struct E8 { int a, b; };
struct hkArrayInt;
extern "C" void __cdecl hkArray_reserve(hkArrayInt* arr, int n, int elemSize);

struct hkArrayInt {
    E8* m_data;
    int m_size;
    int m_capacityAndFlags;

    void insertAt(int idx, const E8* p, int numInsert);
};

void hkArrayInt::insertAt(int idx, const E8* p, int numInsert) {
    int newSize = m_size + numInsert;
    int numToMove = m_size - idx;
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int next = cap * 2;
        hkArray_reserve(this, (newSize < next) ? next : newSize, 8);
    }
    E8* src = m_data + idx;
    E8* dst = m_data + idx + numInsert;
    for (int i = numToMove - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
    E8* insDst = m_data + idx;
    for (int i = numInsert - 1; i >= 0; --i) {
        insDst[i] = p[i];
    }
    m_size = newSize;
}
