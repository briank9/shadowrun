// STATUS: MATCH
// DOES: [Menus] Video settings, answer of a question box: 1 drops the changes and leaves the screen or opens the advanced page; else the changes are sent to the game.
extern "C" void __cdecl Cfg_Apply(void* p);
void Ui_Report(int code, void* p, int n, int x);
int Screen_SwitchWithTransition(int a, int b, bool flag);
struct Cfg { char b[0x28]; };
struct Base { void f427780(int v); int vf0C(int* p, int b); };
struct CSettings_Video : Base { char pad[0x26]; char f26; char pad27[0x2c - 0x27]; int f2c; int f30; char pad34[0x94 - 0x34]; Cfg f94; char fbc; char fbd; int vf0C(int* p, int b); };
// FUNCTION: 00434b90
int CSettings_Video::vf0C(int* p, int b) {
    if (*p == 1) {
        Cfg_Apply(&f94);
        if (!fbd) {
            f427780(0xff);
        } else {
            Screen_SwitchWithTransition(f2c, f30, true);
            fbc = 1;
        }
    } else {
        Ui_Report(0x15, &f94, sizeof(Cfg), f2c);
        Ui_Report(0x16, 0, 0, f2c);
        f26 = 1;
    }
    return Base::vf0C(p, b);
}
