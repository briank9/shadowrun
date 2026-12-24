// STATUS: MATCH
// DOES: [Network] Joins the session of another machine.
// NAME: GameSession::Join
struct S36 { short v[18]; };
struct S18 { short v[9]; };
struct S16 { short v[8]; };
struct BlkA { char a; char b; S36 s;
    BlkA& operator=(const BlkA& o) { a = o.a; b = o.b; s = o.s; return *this; } };
struct S10 { short v[5]; };
struct BlkB { S10 a; S18 c;
    BlkB& operator=(const BlkB& o) { a = o.a; c = o.c; return *this; } };

struct SrcA { char pad[0x44]; BlkA v; };
struct SrcB { char pad[0x44]; BlkB v; };
struct XNADDR { int ina; int inaOnline; unsigned short port; char enet[6]; char online[20]; };
struct XNKEY { char ab[16]; };
struct XNKID { unsigned char ab[8]; };
#pragma pack(push, 2)
struct SrcK { char pad[0x46]; XNKID id; char pad2[0x50 - 0x4e]; XNKEY key; };
struct SrcX { char pad[0x46]; XNADDR addr; };
#pragma pack(pop)

struct SessInfo { XNKID id; S36 addr; XNKEY key;
    void Set(const S36& ad, const XNKEY& k, const XNKID& i) { addr = ad; key = k; id = i; } };

struct Session {
    char active;
    char pad0[0x60 - 1];
    bool dirtyC;
    char pad1[0xa0 - 0x61];
    BlkB c;
    char pad2[0x214 - 0xbc];
    bool dirtyA;
    char pad3[0x254 - 0x215];
    BlkA a;
    char pad4[0x280 - 0x27a];
    bool dirtyB;
    char pad5[0x2c0 - 0x281];
    BlkB b;
    char pad6[0x428 - 0x2dc];
    SessInfo info;

    __forceinline void SetB(const BlkB& v) { dirtyB = false; b = v; }
    __forceinline void SetA(const BlkA& v) { dirtyA = false; a = v; info.addr = v.s; }
    __forceinline void SetC(const BlkB& v) { dirtyC = false; c = v; }
    void Shutdown();
    void Init(void* a1, int* a2, int a3, bool a4, bool a5, bool a6);
    void CopyConfigFields(void* a1, int* a2, int a3, SrcA* sa, SrcB* sb, bool a6, bool a7, SrcB* sc);
};

// FUNCTION: 00636880
void Session::CopyConfigFields(void* a1, int* a2, int a3, SrcA* sa, SrcB* sb, bool a6, bool a7, SrcB* sc)
{
    if (active)
        Shutdown();
    dirtyB = false;
    b = sb->v;
    SetA(sa->v);
    SrcK* k = (SrcK*)sb;
    info.key = k->key; info.id = k->id;
    SetC(sc->v);
    Init(a1, a2, a3, a6, a7, false);
}
