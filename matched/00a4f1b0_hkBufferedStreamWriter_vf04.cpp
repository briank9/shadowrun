// STATUS: MATCH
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
