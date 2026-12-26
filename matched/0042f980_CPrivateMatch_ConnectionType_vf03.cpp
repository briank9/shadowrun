// STATUS: MATCH
// FILLER: BAR (a compiler barrier in both branches, on the low byte of r) emits no code; it only makes the compiler keep r in a register with a byte part (ebx). Not from the original.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Menus] Handles the buttons of the screen that asks for the kind of connection of a private match.
// NAME: CPrivateMatch_ConnectionType::OnPress
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BAR(x) if (x) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
struct Mode { int v; Mode(int x) : v(x) {} Mode(const Mode& o) : v(o.v) {} };
void RaceIdentifier_Start(Mode mode, bool flag, int a3, int a4, bool a5);   // 0x713e40
void Net_Error(int a, int code);                                            // 0x73f630
int Screen_BeginTransition_00420630(int a, int b, bool flag);                        // 0x420630
struct Game { char pad[0x2d4]; bool offline; bool IsOffline() const { return offline; } };
extern Game* g_game;   // 0x1279fd8
extern char g_flag;    // 0x11b6409
inline int Handled(int& h) { h = 1; return 0; }
struct Base { static void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int& h); };
struct CPrivateMatch_ConnectionType : Base {
    int f0; int f4; int f8; int fc; char pad10[0x2c - 0x10]; int f2c; int f30;
    char pad34[0x54 - 0x34]; int f54, f58, f5c; bool f60; bool busy;
    int vf03(int id, int a, int& h);
};
// FUNCTION: 0042f980
int CPrivateMatch_ConnectionType::vf03(int id, int a, int& h) {
    int r = 0;
    if (busy) {
        h = 1;
        return 0;
    }
    f4277d0();
    int t = fc; if (id == t) {
        f4277f0();
        Screen_BeginTransition_00420630(f2c, f30, true);
        h = 1;
        busy = true;
    } else if (id == f54) {
        if (g_game->IsOffline()) Net_Error(f4, 0x31);
        else if (!g_flag) Net_Error(f4, 0x1c);
        else if (f60) { busy = true; RaceIdentifier_Start(Mode(1), false, 0, 0, false); }
        else Net_Error(f4, 0x3f);
        r = Handled(h);
    } else if (id == f58) {
        if (g_game->IsOffline()) Net_Error(f4, 0x41);
        else { busy = true; RaceIdentifier_Start(Mode(0), false, 0, 0, false); }
        r = Handled(h);
    } else if (id == f5c) {
        busy = true;
        RaceIdentifier_Start(Mode(3), true, 0, 0, true);
        r = Handled(h);
    }
    if (h == 0) { r = f4285b0(id, a, h); BAR((char)r) } // FILLER: see the header
    return r;
}
