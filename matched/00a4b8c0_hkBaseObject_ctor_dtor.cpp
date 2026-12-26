// STATUS: MATCH (dtor freeing m_buf then base dtor)
// DOES: [Core] Closes the file of an object, if it has one, when it is destroyed.
// FUNCTION: 00a4b8c0
extern "C" __declspec(dllimport) void __cdecl fclose(void*);
struct Base_00a4b8c0 {
    virtual void f();
    virtual ~Base_00a4b8c0() {}
};
struct hkBaseObject_00a4b8c0 : Base_00a4b8c0 {
    unsigned char m_pad[0x08];
    void* m_buf;
    virtual ~hkBaseObject_00a4b8c0();
};
hkBaseObject_00a4b8c0::~hkBaseObject_00a4b8c0() {
    if (m_buf) {
        fclose(m_buf);
    }
}
