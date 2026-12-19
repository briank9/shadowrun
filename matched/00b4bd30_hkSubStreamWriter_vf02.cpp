// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { unsigned char m_bool; };
struct StreamWriter {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct hkSubStreamWriter {
    void* vftable;
    int m_pad;
    StreamWriter* m_child;
    hkBool vf02();
};
// FUNCTION: 00b4bd30
hkBool hkSubStreamWriter::vf02() {
    return m_child->vf02();
}
