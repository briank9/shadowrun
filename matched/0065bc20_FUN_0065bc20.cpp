// STATUS: 25.0% (not yet matched)
extern void* g_0065bc20;
extern char LC_vt[];

struct RNode {
    int n0;
    int n4;
    struct RHead* n8;
};
struct RHead {
    int h0;
    RNode* first;
    int h8;
    RNode node;
    int h18;
};
struct LC {
    void* vptr;          // 0
    void* g4;            // 4
    int a8;              // 8
    int z0c;             // 0xc
    unsigned char b10;   // 0x10
    char p11[7];         // 0x11..0x17
    int z18;             // 0x18
    int c1c;             // 0x1c
    RHead ring;          // 0x20
    LC* Init(int a, unsigned char b);
};

// FUNCTION: 0065bc20
LC* LC::Init(int a, unsigned char b) {
    g4 = g_0065bc20;
    b10 = b;
    a8 = a;
    vptr = LC_vt;
    z0c = 0;
    z18 = 0;
    c1c = (int)0x80000000;
    ring.h8 = 0;
    ring.first = &ring.node;
    ring.node.n4 = 0;
    ring.node.n8 = &ring;
    ring.h18 = 0;
    return this;
}
