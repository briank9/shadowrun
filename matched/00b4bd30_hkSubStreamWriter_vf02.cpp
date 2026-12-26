// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 02 of the object at +0x08 of the object with the argument and returns the argument; virtual function 02 of hkSubStreamWriter.
// NAME: hkSubStreamWriter_CallVirtual_02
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
