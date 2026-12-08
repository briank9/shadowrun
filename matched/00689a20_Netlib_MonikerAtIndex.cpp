// STATUS: 10.9% argument scheduling: original loads the 3rd param into edx at entry (before pushing esi/edi) and pushes it as the 5th arg; ours reloads it from the stack after the flag push
// FUNCTION: 00689a20 ?AtIndex@Moniker@Netlib@@QAEHHHH@Z
namespace Netlib {
struct Moniker {
    int AtIndex(int p1, int p2, int p3);
};
}
void __cdecl Netlib_Moniker_ctor(int a, int b, int c, Netlib::Moniker* self, int d, int flag);
int Netlib::Moniker::AtIndex(int p1, int p2, int p3)
{
    union { unsigned char c; int i; } u;
    u.c = 0;
    Netlib_Moniker_ctor(p1, p2, p3, this, p3, u.i);
    return p2 * 0x58 + p1;
}
