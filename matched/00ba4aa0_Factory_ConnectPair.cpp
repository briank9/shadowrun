// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Gives an entry back to the texture cache of the menus; the second argument tells whether an unused texture may be freed at once.
// NAME: XuiTextureCache_ReleaseTexture
struct Prod;
struct Factory {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual Prod* __stdcall Create();
};
struct Prod {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void __stdcall Link(int* a, int* b);
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10();
    virtual int __stdcall Init();
};
extern Factory* g_factory;

// FUNCTION: 00ba4aa0
void __stdcall Factory_ConnectPair(int* a, int* b)
{
    Prod* t = g_factory->Create();
    if (t->Init() != 0) {
        b = 0;
    }
    Prod* u = g_factory->Create();
    u->Link(a, b);
}
