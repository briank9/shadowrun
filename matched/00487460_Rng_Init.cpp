// STATUS: MATCH
// DOES: [Loading] Creates an empty resource package.
// NAME: ResourcePackage_Construct
// Constructor: member sub-objects (EH states 0..5 at +0xb0,+0xb4,+0x118,+0x120,+0x128,+0x130), a std::map-style
// tree at +0x138 (_Init inline, _Buynode out of line), then the body (CS init, magic 'rsr1'/'erab', memset).
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct M0 { int v; M0() : v(0) {} ~M0(); };
struct MB4 { int d[0x48 / 4]; MB4(); ~MB4(); };
struct M8 { int a, b; M8() : a(0), b(0) {} ~M8(); };
struct M8b { int a, b; M8b() : a(0), b(0) {} ~M8b(); };

struct TNode { TNode* left; TNode* parent; TNode* right; char val[0x14]; char color; char isnil; };
struct Tree {
    int al;
    TNode* head;
    unsigned size;
    TNode* Buynode();
    Tree() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
    ~Tree();
};

struct CritSec { int d[6]; };

struct Rng {
    int m_magic;            // 0
    int m_4;
    int m_8;                // 8
    int m_c;                // c
    int m_10, m_14, m_18, m_1c; // 10
    int pad20[2];
    int m_28;               // 28
    int pad2c[(0xb0 - 0x2c) / 4];
    M0 m_b0;                // b0
    MB4 m_b4;               // b4
    int m_fc;               // fc
    int m_100;              // 100
    char m_104, m_105;      // 104
    short pad106;
    int m_108, m_10c, m_110, m_114; // 108
    M8 m_118, m_120, m_128; // 118
    M8b m_130;              // 130
    Tree m_tree;            // 138
    CritSec m_cs;           // 144
    int pad15c;
    int m_buf[0x20];        // 160
    int m_1e0, m_1e4;       // 1e0
    Rng();
};

// FUNCTION: 00487460
Rng::Rng() : m_10(0), m_14(0), m_18(0), m_1c(0), m_108(0), m_10c(0), m_110(0), m_114(0)
{
    InitializeCriticalSection(&m_cs);
    m_magic = 0x73727231;
    m_8 = 0;
    m_104 = 0;
    m_100 = 1;
    m_105 = 0;
    m_1e0 = 0;
    m_1e4 = 0;
    m_fc = 0;
    m_c = 0;
    m_28 = 0x62617265;
    memset(m_buf, 0, 0x80);
}
