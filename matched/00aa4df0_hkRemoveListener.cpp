// STATUS: 7.2% linear search and null slot diff
// FLAGS: /O2 /Gy

struct hkObj {
    char m_pad00[0x124];
    void** m_data;
    int m_size;

    void remove(void* p);
};

// FUNCTION: 00aa4df0
void hkObj::remove(void* p) {
    int idx = -1;
    for (int i = 0; i < m_size; ++i) {
        if (m_data[i] == p) {
            idx = i;
            break;
        }
    }
    m_data[idx] = 0;
}
