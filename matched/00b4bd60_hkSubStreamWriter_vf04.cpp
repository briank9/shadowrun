// STATUS: MATCH
// DOES: [Physics] Calls virtual function 04 of the object at +0x08 of the object; virtual function 04 of hkSubStreamWriter.
// NAME: hkSubStreamWriter_CallVirtual_04
// FUNCTION: 00b4bd60
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct hkSubStreamWriter {
    int pad0;
    int pad4;
    Child* m_child;
    void vf04();
};
void hkSubStreamWriter::vf04() { m_child->v4(); }
