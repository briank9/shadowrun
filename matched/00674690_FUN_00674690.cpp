// STATUS: 80.7% (119/119B; 12-arg API + nested if block)
extern "C" __declspec(dllimport) int __stdcall ExternCreate12(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l);
extern "C" int __cdecl Ext440f00(int v);
struct Src { void* p; int count; };
struct Holder {
    Src* src; int a4; int a8; int ac; int a10; int a14;
    Holder(Src* s);
};
// FUNCTION: 00674690
Holder::Holder(Src* s)
{
    src = s;
    a4 = 0;
    ac = 0;
    a14 = s->count;
    if (a14 == 0) {
        a14 = ExternCreate12((int)s->p, 0, 0, 0, (int)&a8, (int)&a10, 0, 0, 0, 0, 0, 0);
    }
    if (a14 == 0 && a8 != 0) {
        a10++;
        ac = Ext440f00(a10);
        if (ac == 0) a14 = 8;
    }
}
