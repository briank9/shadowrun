// STATUS: 97.7% 87/87B pure eax/ecx register swap on miss store
// FLAGS: /O2 /Gy
struct hkArrayPtr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void removeAt(int i) {
        m_size--;
        m_data[i] = m_data[m_size];
    }
};
struct Obj {
    char pad[0x34];
    hkArrayPtr m_arr;
    void remove(bool* out, void* p);
};

// FUNCTION: 00b57ce0
void Obj::remove(bool* out, void* p) {
    if (!p) {
        *out = false;
        return;
    }
    for (int i = 0; i < m_arr.m_size; ++i) {
        if (m_arr.m_data[i] == p) {
            m_arr.removeAt(i);
            *out = true;
            return;
        }
    }
    *out = false;
}
