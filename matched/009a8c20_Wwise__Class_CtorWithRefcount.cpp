// STATUS: MATCH
// NAME: Wwise::Class_CtorWithRefcount
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that goes on with the next sound of a container later, with the position in its container as starting point.
// FUNCTION: 009a8c20

struct RefObj {
    void AddRef();
};

struct RefP { RefObj* p; RefP(RefObj* q) : p(q) { if (p) p->AddRef(); } RefP(const RefP& o) : p(o.p) { if (p) p->AddRef(); } };
struct Fl { int a, b; unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 6; unsigned char p[3]; Fl() : a(0), b(0), b0(0), b1(0) {} };
struct Base {
    virtual void vf00();
    char pad[0x30];
    Base(int p1, int p2);
};

struct Derived : public Base {
    Fl f;               // +0x34
    int m_40;           // +0x40
    int m_44;           // +0x44
    RefP m_48;       // +0x48
    int m_4c;           // +0x4c
    char m_pad50[0x40];
    int m_90;           // +0x90
    int m_94;           // +0x94
    int m_98;           // +0x98
    int m_9c;           // +0x9c
    unsigned char m_a0; // +0xa0
    unsigned char m_a1; // +0xa1
    unsigned char pa2[2];
    int m_a4;           // +0xa4
    int m_a8;           // +0xa8

    Derived(int p1, int p2, const RefP* p3);
};

Derived::Derived(int p1, int p2, const RefP* p3)
    : Base(p1, p2)
    , m_48(*p3)
{
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a1 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_4c = 0;
    m_40 = 0;
    m_a0 = 1;
    m_44 = -1;
}
