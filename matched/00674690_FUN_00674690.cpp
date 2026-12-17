// STATUS: 73.1% ctor-like with 9-arg API handle create and 0x440f00 call; arg slot and branch order differ
// Ctor-like (thiscall, arg = source object, ret 4): stores the source pointer and zeroes two fields; takes the source's
// +4 value as a count, and when it is zero and the source's +0 is set, calls a 9-arg API (dword [0x198b044]) to create
// a handle into +0x14; then bumps +0x10 and calls 0x00440f00 for +0xc; sets +0x14 = 8 on failure.
extern "C" __declspec(dllimport) int __stdcall ExternCreate9(int a, int b, int c, int d, int e, int f, int g, int h, int i);
extern "C" int __cdecl Ext440f00(int v);                 // 0x00440f00
struct Src { void* p; int count; };
struct Holder {
    Src* src;          // +0
    int a4;            // +4
    int a8;            // +8
    int ac;            // +0xc
    int a10;           // +0x10
    int a14;           // +0x14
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
        void* p = s->p;
        a14 = ExternCreate9(0, 0, 0, 0, 0, 0, (int)&a10, (int)&a8, (int)p);
    }
    if (a14 == 0 && a8 != 0) {
        a10++;
    }
    ac = Ext440f00(a10);
    if (ac == 0) a14 = 8;
}
