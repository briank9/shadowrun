// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Core] Fills a new entry of a sorted tree with its neighbours, value and colour mark.
// NAME: TreeNode_Construct_0046f690
struct Sub46f690 { void Fn46f330(int x); };
struct Obj46f690 {
    int f0;
    int f4;
    int f8;
    char pad_c[4];
    Sub46f690 sub;        // +0x10
    char pad_11[0x38 - 0x11];
    unsigned char b38;
    unsigned char b39;
    Obj46f690* Init(int a1, int a2, int a3, int a4, unsigned char a5);
};

// FUNCTION: 0046f690
Obj46f690* Obj46f690::Init(int a1, int a2, int a3, int a4, unsigned char a5) {
    f0 = a1;
    f4 = a2;
    f8 = a3;
    sub.Fn46f330(a4);
    b38 = a5;
    b39 = 0;
    return this;
}
