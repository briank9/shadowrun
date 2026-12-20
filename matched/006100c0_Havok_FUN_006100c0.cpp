// STATUS: PARTIAL 59.5%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /arch:SSE2
// FUNCTION: 0x006100c0
struct hkArray_6100c0 {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    int m_pad;
    char m_inline[16];
    hkArray_6100c0() {
        m_data = m_inline;
        m_cap = 0x80000008;
        m_size = 0;
    }
};
struct Obj_6100c0 {
    void* vt;
    float m_4;
    int m_8;
    int m_c;
    hkArray_6100c0 m_arr;
    Obj_6100c0();
};
extern void* vft_6100c0;
Obj_6100c0::Obj_6100c0() : m_arr() {
    m_4 = 1.0f;
    vt = &vft_6100c0;
}
