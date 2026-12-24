// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Map] Creates the base part of the game world.
// NAME: Adept::World::World
typedef void* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection);

struct SubObj_4f3c10 {
    void* f00;
    void* f04;
    int f08;
    int f0c;

    void* InitHelper(); // 0x46c750
    SubObj_4f3c10() : f04(InitHelper()), f08(0), f0c(-1) {}
    ~SubObj_4f3c10();
};

struct CSWrap_4f3c10 {
    char cs[0x18];
    int f18;
    CSWrap_4f3c10() {
        InitializeCriticalSection(cs);
        f18 = 0;
    }
    ~CSWrap_4f3c10();
};

struct CSWrapNoDtor_4f3c10 {
    char cs[0x18];
    int f18;
    CSWrapNoDtor_4f3c10() {
        InitializeCriticalSection(cs);
        f18 = 0;
    }
};

struct Pair_dc_4f3c10 {
    SubObj_4f3c10 sub;          // +0x00
    CSWrapNoDtor_4f3c10 cs;     // +0x10
};

struct Base_52bfd0 {
    char pad[0x88];
    Base_52bfd0(int a); // 0x52bfd0
    ~Base_52bfd0();
};

struct ZeroPair_4f3c10 {
    int a;
    int b;
    ZeroPair_4f3c10() : a(0), b(0) {}
};

struct hk_004f3c10 : public Base_52bfd0 {
    SubObj_4f3c10 m_88;         // +0x88
    ZeroPair_4f3c10 m_98;       // +0x98..+0x9f
    ZeroPair_4f3c10 m_a0;       // +0xa0..+0xa7
    SubObj_4f3c10 m_a8;         // +0xa8
    int m_b8;                   // +0xb8
    CSWrap_4f3c10 m_bc;         // +0xbc (size 0x1c -> +0xd8)
    int m_d8;                   // +0xd8
    Pair_dc_4f3c10 m_dc;        // +0xdc (size 0x2c -> +0x108)
    SubObj_4f3c10 m_108;        // +0x108
    SubObj_4f3c10 m_118;        // +0x118

    hk_004f3c10(int a);
};

extern hk_004f3c10* g_inst_012790c4;

// FUNCTION: 004f3c10
hk_004f3c10::hk_004f3c10(int a)
    : Base_52bfd0(a),
      m_b8(0), m_d8(0) {
    g_inst_012790c4 = this;
    m_98.b = 0;
    m_98.a = 0;
    m_b8 = 0;
}
