// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Returns whether the stream behind a buffered writer is in order.
// NAME: hkBufferedStreamWriter::isOk
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
};
struct hkStreamWriter {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual hkBool isOk() const;
};
struct hkBufferedStreamWriter : hkStreamWriter {
    int m_pad;
    hkStreamWriter* m_child;
    virtual hkBool isOk() const;
};

// FUNCTION: 00a4f210
hkBool hkBufferedStreamWriter::isOk() const {
    return m_child ? m_child->isOk() : hkBool(true);
}
