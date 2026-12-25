// STATUS: MATCH
// DOES: [Menus] Bot match screen: the first button leaves the screen, the second one opens the choice of the bot level; the rest goes to the base class.
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_LoadAndTransition(int a, Tag b, bool flag);
extern char g_flag;
struct Base { void f4277f0(); void f427780(int v); int f4285b0(int id, int a, int* h); };
struct CPreBotMatch : Base { char pad[0xc]; int fc; char pad10[0x2c - 0x10]; int f2c; char pad30[0x54 - 0x30]; int f54; int vf03(int id, int a, int* h); };
// FUNCTION: 0044e690
int CPreBotMatch::vf03(int id, int a, int* h) {
    if (id == fc) {
        g_flag = 0;
        f4277f0();
        f427780(0xff);
        *h = 1;
        return 0;
    }
    if (id == f54) Shell_LoadAndTransition(f2c, Tag(4), true);
    if (*h) return 0;
    return f4285b0(id, a, h);
}
