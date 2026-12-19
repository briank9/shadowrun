// FUNCTION: 0x00aad740
struct hkSimpleShapePhantom {
    char pad[0x130];
    void** m_data;
    int m_size;

    void RemoveHelper(void* p, bool flag);
    void vf08(void** p);
};

void hkSimpleShapePhantom::vf08(void** p) {
    if (*p != 0) {
        for (int i = m_size - 1; i >= 0; --i) {
            if (m_data[i] == p) {
                RemoveHelper(p, true);
                m_size--;
                m_data[i] = m_data[m_size];
                return;
            }
        }
        RemoveHelper(p, false);
    }
}
