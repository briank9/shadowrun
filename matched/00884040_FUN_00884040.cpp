// STATUS: MATCH
// DOES: [Core] Fills a new entry of a search tree with its neighbours, key and value.
// NAME: TreeNode_Construct_00884040
struct Src5 { short s0; int i4; int i8; unsigned char c12; float f16; };
struct Q5 {
    int a0, a4, a8;
    short s12;
    int i16, i20;
    unsigned char c24;
    float f28;
    unsigned char c32, c33;
    Q5* Init(int x1, int x2, int x3, const Src5* s, unsigned char ch);
};
// FUNCTION: 00884040
Q5* Q5::Init(int x1, int x2, int x3, const Src5* s, unsigned char ch) {
    a0 = x1;
    a4 = x2;
    a8 = x3;
    s12 = s->s0;
    i16 = s->i4;
    i20 = s->i8;
    c24 = s->c12;
    f28 = s->f16;
    c32 = ch;
    c33 = 0;
    return this;
}
