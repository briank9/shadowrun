// STATUS: 61.1% second branch: original keeps 0 in edi (cmp/stores/push) + dead sub eax,ebx; case 1/2 push scheduling
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_NavigateScreen(int a, Tag b, bool flag);
int Shell_ShowScene(int a, Tag b, bool flag);
void Net_Start(int b);
extern char g_6405, g_6406, g_63ed, g_63ee, g_63e9, g_63ea;
extern __int64 g_ea08;
struct Base { int f4279b0(int* msg, int* h); };
struct CSRMainMenu : Base { char pad[0x2c]; int f2c; char pad30[0x70 - 0x30]; int f70; int vf0C(int* msg, int* h); };
// FUNCTION: 00429190
int CSRMainMenu::vf0C(int* msg, int* h) {
    int st = f70;
    if (*msg == 2) {
        switch (st) {
        case 3:
            g_6406 = 1; g_63ed = 1; g_63ee = 1; g_63e9 = 1;
            Net_Start(1);
            *h = 1;
            return 0;
        case 2:
            g_6405 = 1; g_63ed = 0; g_63ee = 0;
            Shell_ShowScene(f2c, Tag(4), true);
            *h = 1;
            return 0;
        case 1:
            g_6406 = 1; g_63ed = 1; g_63ee = 1;
            Shell_NavigateScreen(f2c, Tag(4), true);
            break;
        }
        *h = 1;
    } else {
        if (st != 0) {
            g_6406 = 1; g_63e9 = 1;
            int host = 0;
            switch (st) {
            case 4: g_63ed = 1; g_63ee = 1; host = 1; break;
            default: g_63ea = 1; g_ea08 = 0; break;
            }
            Net_Start(host);
        }
        if (*h == 0) return f4279b0(msg, h);
    }
    return 0;
}
