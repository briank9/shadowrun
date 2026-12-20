// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00a99a10
extern char g_fc896c[];
struct Obj { int d0; int d4; };
struct B {
    int a, b;
    void Init(int d0, int d4, const char* tag); // 0xbd90c0
};
struct C {
    unsigned short x, y;
    C* Init(int v, unsigned short* out); // 0xbd9210
    C* Step1(); // 0xa50050
    void Step2(); // 0xa511c0
};
unsigned short Havok_FUN_00a99a10(Obj* o)
{
    B b;
    unsigned short out;
    b.Init(o->d0, o->d4, g_fc896c);
    C c;
    c.Init(b.a, &out)->Step1()->Step2();
    return out;
}
