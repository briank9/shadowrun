// STATUS: 26.8% ebx=1 const + ebp=msg allocation not reproduced
struct Tag { int v; };
inline Tag T4() { Tag t; t.v = 4; return t; }
int Shell_ShowScene(int a, Tag t, bool flag);
int Shell_ShowSceneB(int a, Tag t, bool flag);
extern "C" void __cdecl Snd_Set(int v);
extern char g_6405, g_6406, g_63ed, g_63ee, g_63e9, g_63ea;
extern int g_ea08, g_ea0c;
struct Base { int f4279b0(int* msg, int* h); };
struct CSRMainMenu : Base { char pad[0x2c]; int f2c; char pad30[0x70 - 0x30]; int f70; int vf0C(int* msg, int* h); };
// FUNCTION: 00429190
int CSRMainMenu::vf0C(int* msg, int* h) {
    int st = f70;
    if (*msg == 2) {
        switch (st) {
        case 3:
            g_6406 = 1; g_63ed = 1; g_63ee = 1; g_63e9 = 1;
            Snd_Set(1);
            *h = 1;
            return 0;
        case 2:
            g_6405 = 1; g_63ed = 0; g_63ee = 0;
            Shell_ShowScene(f2c, T4(), true);
            *h = 1;
            return 0;
        case 1:
            g_6406 = 1; g_63ed = 1; g_63ee = 1;
            Shell_ShowSceneB(f2c, T4(), true);
            break;
        }
        *h = 1;
        return 0;
    }
    if (st != 0) {
        g_6406 = 1; g_63e9 = 1;
        if (st == 4) { g_63ed = 1; g_63ee = 1; Snd_Set(1); }
        else { g_63ea = 1; g_ea08 = 0; g_ea0c = 0; Snd_Set(0); }
    }
    if (*h) return 0;
    return f4279b0(msg, h);
}
