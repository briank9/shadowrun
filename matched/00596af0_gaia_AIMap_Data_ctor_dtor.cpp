// STATUS: MATCH
// DOES: [AI] Creates empty AI map data.
// NAME: gaia::AIMap::Data::Data
struct Base {
    char pad_4[8];
    Base(int a);            // 0x46e410
    virtual ~Base();        // 0x46dee0
};

struct Str {               // +0xc
    void* p;
    int f4;
    short f8;
    char fa;
    Str() : p(0) {}
    ~Str();                 // 0x40114f
    void Assign(const void* src);   // 0x467860
};

struct ListA {             // +0x18
    int a, b, c;
    ListA() : a(0), b(0) {}
    ~ListA();               // 0x594da0
};

struct ListB {             // +0x24
    int a, b, c;
    ListB() : a(0), b(0) {}
    ~ListB();               // 0x594dd0
};

struct Elem8 {
    int a, b;
    Elem8();                // 0x594df0
    ~Elem8();               // 0x596300
};

struct Elem5c {
    int d[0x5c / 4];
    Elem5c();               // 0x58ac10
};

struct PairM {             // +0xf8
    int a, b;
    PairM() : a(0), b(0) {}
    ~PairM();               // 0x596a50
};

extern const char g_defaultName[];

namespace gaia {
struct AIMap_Data : Base {
    Str m_name;
    ListA m_a;
    ListB m_b;
    Elem8 m_e8[2];
    Elem5c m_e5c[2];
    PairM m_pair;
    AIMap_Data(int a);
    virtual ~AIMap_Data();
};

// FUNCTION: 00596af0
AIMap_Data::AIMap_Data(int a) : Base(a)
{
    m_name.fa = 0;
    m_b.c = 0;
    m_a.c = 0;
    m_name.Assign(g_defaultName);
    m_name.f8 = 0;
    m_name.f4 = 0;
}
}
