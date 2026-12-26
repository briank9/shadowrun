// STATUS: MATCH (vcall + m_a - m_b or -1)
// DOES: [Core] Returns the reading place: that of the stream behind it less the bytes not yet taken from the buffer, or -1.
// NAME: hkBufferedStreamReader_tell
// FUNCTION: 00a4f830
struct Reader_00a4f830 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual int vf0A();
};
struct hkBufferedStreamReader {
    virtual int vf0A();
    unsigned char m_pad[0x04];
    Reader_00a4f830* m_child;
    unsigned char m_pad2[0x04];
    int m_a;
    int m_b;
};
int hkBufferedStreamReader::vf0A() {
    int r = m_child->vf0A();
    if (r >= 0) {
        return r + (m_a - m_b);
    }
    return -1;
}
