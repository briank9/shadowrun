// STATUS: MATCH
extern char g_833d20_vt;
struct Base39b { void Init(int a); };
struct Obj39b {
    char pad_0[4];
    int p4;
    int pad_8;
    int c;
    int d10;
    Obj39b* Init(int a);
};

// FUNCTION: 00833d20
Obj39b* Obj39b::Init(int a)
{
    ((Base39b*)this)->Init(a);
    c = 0;
    *(void**)this = (void*)&g_833d20_vt;
    d10 = 1;
    return this;
}
