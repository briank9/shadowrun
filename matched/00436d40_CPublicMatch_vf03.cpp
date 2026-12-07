// STATUS: 87.7% later branches use edx/eax/ecx register rotation; first two branches match
struct Tag { int v; };
void Err_Report(int code, int x, Tag t);
inline Tag T4() { Tag t; t.v = 4; return t; }
int Shell_LoadSceneWithTransition(int a, int b, bool flag);
int XuiScene_PlayTransitionB(int a, int b, bool flag);
int Shell_LoadOrTransition(int a, int b, bool flag);
extern "C" void __cdecl Ui_Focus(int h, int n);
extern char g_flag;
struct Base { void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int* h); };
struct CPublicMatch : Base { int f0; int f4; int f8; int fc; char pad10[0x2c - 0x10]; int f2c; int f30; char pad34[0x54 - 0x34]; int f54, f58, f5c; int vf03(int id, int a, int* h); };
// FUNCTION: 00436d40
int CPublicMatch::vf03(int id, int a, int* h) {
    if (id == fc) {
        f4277f0();
        Shell_LoadSceneWithTransition(f2c, f30, true);
        Err_Report(0xf, 0, T4());
        *h = 1;
        return 0;
    }
    if (id == f54) {
        f4277d0();
        if (!g_flag) { Ui_Focus(f4, 0x1c); *h = 1; return 0; }
        Err_Report(0xe, 0, T4());
        *h = 1;
        return 0;
    }
    if (id == f58) { f4277d0(); XuiScene_PlayTransitionB(f2c, f30, true); *h = 1; return 0; }
    if (id == f5c) { f4277d0(); Shell_LoadOrTransition(f2c, f30, true); *h = 1; return 0; }
    if (*h) return 0;
    return f4285b0(id, a, h);
}
