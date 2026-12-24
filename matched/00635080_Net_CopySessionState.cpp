// STATUS: MATCH
// DOES: [Network] Prepares the move of a LIVE session to another host.
// NAME: GameSession::BeginMigrateToServer
struct S36 { short v[18]; };
struct S18 { short v[9]; };
struct BlkA { char a; char b; S36 s;
    BlkA& operator=(const BlkA& o) { a = o.a; b = o.b; s = o.s; return *this; } };
struct S10 { short v[5]; };
struct BlkB { S10 a; S18 c;
    BlkB& operator=(const BlkB& o) { a = o.a; c = o.c; return *this; } };

struct SrcA { char pad[0x44]; BlkA v; };
struct SrcB { char pad[0x44]; BlkB v; };

struct Registry {
    SrcA* Entry_SetIfDiffer();   // 0x631010
};
extern Registry g_registry;     // 0x127a040

struct Session {
    char pad0[0xcc];
    bool f_cc;
    bool f_cd;
    char pad1[0xd4 - 0xce];
    bool dirtyA;
    char pad2[0x114 - 0xd5];
    BlkA a;
    char pad3[0x140 - 0x13a];
    bool dirtyB;
    char pad4[0x180 - 0x141];
    BlkB b;
    char pad5[0x1a0 - 0x19c];
    bool dirtyC;
    char pad6[0x1e0 - 0x1a1];
    BlkA c;
    void CopySessionState(SrcA* sa, SrcB* sb);
};

// FUNCTION: 00635080
void Session::CopySessionState(SrcA* sa, SrcB* sb)
{
    dirtyA = false;
    a = sa->v;
    dirtyB = false;
    b = sb->v;
    SrcA* sc = g_registry.Entry_SetIfDiffer();
    dirtyC = false;
    c = sc->v;
    f_cd = false;
    f_cc = true;
}
