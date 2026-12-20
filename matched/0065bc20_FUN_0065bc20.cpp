// STATUS: 26.4% (improved from 25.0%; 4 variants: v1=26.4% v2=15.8% v3=11.5% v4=26.4%)
extern void* g_0065bc20;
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
    RHead() : h8(0), first(&node), h18(0) { node.n4 = 0; node.n8 = this; }
};
struct Base {
    void* g4;
    int a8;
    int z0c;
    unsigned char b10;
    char p11[7];
    Base(int a, unsigned char b) {
        g4 = g_0065bc20;
        b10 = b;
        a8 = a;
    }
};
struct LC : Base {
    int z18;
    int c1c;
    RHead ring;
    virtual void v0();
    LC(int a, unsigned char b);
};
// FUNCTION: 0065bc20
LC::LC(int a, unsigned char b) : Base(a, b) {
    z0c = 0;
    z18 = 0;
    c1c = (int)0x80000000;
}
