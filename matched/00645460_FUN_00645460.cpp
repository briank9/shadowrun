// STATUS: pending
// DOES: [Network] Creates an empty message about a change of the host, with its pair of session keys.
// NAME: Netlib::ChangeAuthorityMessage::ChangeAuthorityMessage_00645460
// FUNCTION: 00645460
extern void* g_vft0;
extern void* g_vft1;
struct Base0 {
    void* vptr0;
    int m_04;
    int m_08;
    int m_0c;
    Base0(int a, int b) {
        m_04 = a;
        m_0c = 0;
        m_08 = b;
        vptr0 = &g_vft0;
    }
};
struct Base1 {
    void* vptr1;
    unsigned char m_04;
    Base1() {
        m_04 = 0;
        vptr1 = &g_vft1;
    }
};
struct Obj : Base0, Base1 {
    char pad15[0x3c];
    unsigned char m_54;
    char pad55[9];
    unsigned char m_5e;
    Obj(int a, int b);
};
Obj::Obj(int a, int b) : Base0(a, b), Base1() {
    m_54 = 1;
    m_5e = 1;
}
