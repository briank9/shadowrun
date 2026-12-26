// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Calls virtual function 02 of the object at +0x08 of the object with the argument and returns the argument; virtual function 02 of hkSocket::WriterAdapter.
// NAME: WriterAdapter_CallVirtual_02
struct hkBool { unsigned char m_bool; };
struct Writer {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct WriterAdapter {
    void* vftable;
    int m_pad;
    Writer* m_writer;
    hkBool vf02();
};
// FUNCTION: 00a4fe20
hkBool WriterAdapter::vf02() {
    return m_writer->vf02();
}
