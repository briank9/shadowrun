// STATUS: MATCH
// DOES: [Menus] Creates the screen shown while a public match is searched with all its fields empty.
// NAME: CPublicMatch_Connecting::CPublicMatch_Connecting
struct Big68 {
    Big68() throw();
    int d[(0x35124 - 0x68) / 4];
};
struct SceneBase {
    struct Z8 { int v[8]; Z8() { v[0]=0; v[1]=0; v[2]=0; v[3]=0; v[4]=0; v[5]=0; v[6]=0; v[7]=0; } } z;
    bool b24;
    bool b25;
    int f28;
    struct Pair { int a, b; void Set(int v) { a = v; b = v; } } p2c;
    bool b34;
    int f38;
    int pad_3c[4];
    int f4c;
    bool b50;
    int pad_54[5];
    SceneBase() { p2c.Set(4); f38 = 0; b24 = true; b34 = false; b25 = false; f4c = 0; b50 = false; }
    virtual ~SceneBase() {}
};
struct SceneMid : SceneBase {
    SceneMid() { }
};
struct CPublicMatch_Connecting : SceneMid {
    Big68 big;
    int g[11];
    int g_pad;
    int g54;
    CPublicMatch_Connecting();
    virtual ~CPublicMatch_Connecting();
};
// FUNCTION: 00417020
CPublicMatch_Connecting::CPublicMatch_Connecting()
{
    g[0] = 0; g[1] = 0; g[2] = 0; g[3] = 0; g[4] = 0;
    g[5] = 0; g[6] = 0; g[7] = 0; g[8] = 0; g[9] = 0; g[10] = 0;
    g54 = 0;
}
