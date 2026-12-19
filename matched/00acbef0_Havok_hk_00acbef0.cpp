// FUNCTION: 0x00acbef0
// NAME: Havok::hk_00acbef0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Arr16 {
    short* m_data;
    int m_size;
    int m_cap;
    void push(short v) {
        if (m_size == (m_cap & 0x3fffffff)) {
            ((void (__cdecl*)(Arr16*, int))0x00a4dc60)(this, 2);
        }
        m_data[m_size++] = v;
    }
};
struct Map {
    char* m_data;
    int m_size;
    void hk_00acbef0(Arr16* out);
};
void Map::hk_00acbef0(Arr16* out) {
    for (int i = 0; i < m_size; ++i) {
        if (m_data[i] != -1) {
            out->push((short)i);
        }
    }
}
