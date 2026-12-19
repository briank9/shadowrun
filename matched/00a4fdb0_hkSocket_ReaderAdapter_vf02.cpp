// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { unsigned char m_bool; };
struct Reader {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct ReaderAdapter {
    void* vftable;
    int m_pad;
    Reader* m_reader;
    hkBool vf02();
};
// FUNCTION: 00a4fdb0
hkBool ReaderAdapter::vf02() {
    return m_reader->vf02();
}
