// STATUS: MATCH
// FILLER: J_ returns its value unchanged and makes no code of its own: J_(this) only keeps the stores of the base part before the member constructor.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Constructor of a collision part from shape, transform and type, with an empty list of agents.
// NAME: hkLinkedCollidable_ctor_00ac1fa0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Sub {
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    short pad6;
    int m_8;
    Sub(unsigned char b) : m_0(0), m_4(b), m_8(0) {
        m_5 = 0x7f;
    }
    void setOff(void* base) {
        m_5 = (unsigned char)((char*)base - (char*)this);
    }
};
struct B0 { int m_0, m_4, m_8, m_c; unsigned char m_10, m_11; short m_12; __forceinline B0(int a, int b) { B0* t = J_(this); t->m_0 = a; t->m_8 = b; t->m_c = 0; t->m_4 = -1; t->m_10 = 0; } }; // FILLER: see the header
struct Obj : B0 { Sub m_14; int m_20, m_24, m_28; unsigned m_2c; Obj(int a, int b, unsigned char c); };
// FUNCTION: 00ac1fa0
Obj::Obj(int a, int b, unsigned char c) : B0(a, b), m_14(c) { m_14.setOff(this); m_11 = 0; m_12 = 0; m_24 = 0; m_28 = 0; m_2c = 0x80000000u; }
