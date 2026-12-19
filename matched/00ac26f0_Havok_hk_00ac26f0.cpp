// STATUS: 5.1% small array add diff
// FLAGS: /O2 /Gy

extern void __cdecl Array_ReallocElements(void* arr, int elemSize);

struct SmallArray {
    int* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;
};

struct hk_00ac26f0 {
    char m_pad00[0x1d8];
    SmallArray m_arr;

    void add(int val);
};

// FUNCTION: 00ac26f0
void hk_00ac26f0::add(int val) {
    for (int i = 0; i < m_arr.m_size; ++i) {
        if (m_arr.m_data[i] == 0) {
            if (i >= 0) {
                m_arr.m_data[i] = val;
                return;
            }
            break;
        }
    }
    if (m_arr.m_size == (m_arr.m_capacityAndFlags & 0x3fff)) {
        Array_ReallocElements(&m_arr, 4);
    }
    m_arr.m_data[m_arr.m_size] = val;
    m_arr.m_size++;
}
