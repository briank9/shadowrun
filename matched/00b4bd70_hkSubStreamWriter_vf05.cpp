// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 05 of the object at +0x08 of the object with the argument and returns the argument; virtual function 05 of hkSubStreamWriter.
// NAME: hkSubStreamWriter_CallVirtual_05
struct hkBool { unsigned char m_bool; };
struct StreamWriter {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual hkBool vf05();
};
struct hkSubStreamWriter {
    void* vftable;
    int m_pad;
    StreamWriter* m_child;
    hkBool vf05();
};
// FUNCTION: 00b4bd70
hkBool hkSubStreamWriter::vf05() {
    return m_child->vf05();
}
