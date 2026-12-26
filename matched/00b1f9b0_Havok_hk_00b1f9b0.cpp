// STATUS: MATCH
// FUNCTION: 0x00b1f9b0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] After several objects were removed: closes the gaps in a sorted axis and enters the new places.
// NAME: hkBpAxis_removeDeletedEndPoints

extern char g_01164164[];
struct Elem4 {
    unsigned char b0;
    unsigned char b1;
    unsigned short u16;
};

struct hkArrayElem4;
extern "C" void __cdecl hkArray_reserve(hkArrayElem4* arr, int n, int elemSize);

struct hkArrayElem4 {
    Elem4* m_data;
    int m_size;
    int m_capacityAndFlags;

    void hk_00b1f9b0(int offset, int mode, int** remap);
};

void hkArrayElem4::hk_00b1f9b0(int offset, int mode, int** remap) {
    Elem4* dst = m_data;
    Elem4* p = m_data;
    Elem4* end = m_data + m_size;
    int newCount = 0;
    while (p < end) {
        int idx = (*remap)[p->u16];
        if (idx >= 0) {
            *dst = *p;
            dst->u16 = (unsigned short)idx;
            char* base = ((char**)g_01164164)[(dst->b0 & 1) + mode * 2];
            *(short*)(base + idx * 16 + offset) = (short)newCount;
            ++dst;
            ++newCount;
        }
        ++p;
    }
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < newCount) {
        int next = cap * 2;
        hkArray_reserve(this, (newCount < next) ? next : newCount, 4);
    }
    m_size = newCount;
}
