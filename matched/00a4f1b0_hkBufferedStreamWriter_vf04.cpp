// STATUS: MATCH
// DOES: [Core] Calls Havok::hk_00a4f0b0; if the value at +0x08 of the object is not zero, calls virtual function 04 of the object at +0x08; virtual function 04 of hkBufferedStreamWriter.
// NAME: hkBufferedStreamWriter_Call_hk_00a4f0b0
// FUNCTION: 00a4f1b0
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
};
struct hkBufferedStreamWriter {
    int pad0;
    int pad4;
    Inner* m_08;
    void flush();
    void vf04();
};
void hkBufferedStreamWriter::vf04() {
    flush();
    if (m_08) {
        m_08->v4();
    }
}
