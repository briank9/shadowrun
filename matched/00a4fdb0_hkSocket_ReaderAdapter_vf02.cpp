// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Calls virtual function 02 of the object at +0x08 of the object with the argument and returns the argument; virtual function 02 of hkSocket::ReaderAdapter.
// NAME: ReaderAdapter_CallVirtual_02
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
