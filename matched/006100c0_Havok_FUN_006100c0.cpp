// STATUS: 26.2%
// FUNCTION: 0x006100c0
struct hkBase_6100c0 {
    virtual void v0();
    float m_4;
    int m_8;
    int m_c;
};
struct hkArray_6100c0 {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    int m_pad;
    char m_inline[16];
    hkArray_6100c0() : m_data(m_inline), m_size(0), m_cap(0x80000008) {}
};
struct Obj_6100c0 : public hkBase_6100c0 {
    hkArray_6100c0 m_arr;
    Obj_6100c0();
};
Obj_6100c0::Obj_6100c0() : m_arr() {
    m_4 = 1.0f;
}
