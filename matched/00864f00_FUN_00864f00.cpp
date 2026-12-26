// STATUS: pending
// DOES: [Tech] Creates the hologram tech with its standard values and an identity matrix.
// NAME: sr::Hologram::Hologram
// FUNCTION: 00864f00
extern void* g_vft;
extern int __cdecl getDef();
struct Sub {
    void init(int x);
};
struct Base {
    void* vptr;
    char pad04[0x44];
    Base(int a);
};
struct Obj : Base {
    int m_48;
    int m_4c;
    Sub m_50;
    char pad51[0x2f];
    float m_80;
    unsigned char m_84;
    Obj(int a);
};
Obj::Obj(int a) : Base(a) {
    vptr = &g_vft;
    m_48 = 0;
    m_4c = 0;
    m_80 = 0.0f;
    m_84 = 1;
    m_50.init(getDef());
}
