// STATUS: PARTIAL (16.7%)
// STATUS: 12.3% logic/layout exact (incl. threaded xor-ebx returns via inline Handled()); only r<->id register swap ebx/edi, so byte cmps use imm 0 instead of bl (5-byte shift)
struct Mode { int v; Mode(int x) : v(x) {} Mode(const Mode& o) : v(o.v) {} };
void RaceIdentifier_Start(Mode mode, bool flag, int a3, int a4, bool a5);   // 0x713e40
void Net_Error(int a, int code);                                            // 0x73f630
int Screen_BeginTransition(int a, int b, bool flag);                        // 0x420630
struct Game { char pad[0x2d4]; bool offline; bool IsOffline() const { return offline; } };
extern Game* g_game;   // 0x1279fd8
extern char g_flag;    // 0x11b6409
inline int Handled(int& h) { h = 1; return 0; }
struct Base { void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int& h); };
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
    int t = fc;
    if (id == t) {
        f4277f0();
        Screen_BeginTransition(f2c, f30, true);
        h = 1;
        busy = true;
    } else if (id == f54) {
        if (g_game->IsOffline()) Net_Error(f4, 0x31);
        else if (!g_flag) Net_Error(f4, 0x1c);
        else if (f60) { busy = true; RaceIdentifier_Start(Mode(1), false, 0, 0, false); }
        else Net_Error(f4, 0x3f);
        h = 1;
        return 0;
    } else if (id == f58) {
        if (g_game->IsOffline()) Net_Error(f4, 0x41);
        else { busy = true; RaceIdentifier_Start(Mode(0), false, 0, 0, false); }
        h = 1;
        return 0;
    } else if (id == f5c) {
        busy = true;
        RaceIdentifier_Start(Mode(3), true, 0, 0, true);
        h = 1;
        return 0;
    }
    if (h == 0) r = f4285b0(id, a, h);
    return r;
}
