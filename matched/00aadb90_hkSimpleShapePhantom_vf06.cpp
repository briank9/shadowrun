// STATUS: 37.2% hkArray grow/push diff
// FLAGS: /O2 /Gy

struct hkArray {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl _reserveMore(hkArray* arr, int elemSize);

struct hkSimpleShapePhantom {
    char m_pad00[0x130];
    hkArray m_arr;

    int notify(void** item);
    void vf06(void** item);
};

// FUNCTION: 00aadb90
void hkSimpleShapePhantom::vf06(void** item) {
    if (*item) {
        if (!notify(item)) {
            if (m_arr.m_size == (m_arr.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore(&m_arr, 4);
            }
            m_arr.m_data[m_arr.m_size++] = item;
        }
    }
}
