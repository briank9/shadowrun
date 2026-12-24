// STATUS: MATCH
// DOES: [Player] Puts the player on a team and shows a message about the change to the players.
// NAME: sr::humanPlayer::SetTeam
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                          // 0x11e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
__declspec(noalias) void __cdecl FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct ObfField { int v; const wchar_t* Decode(); };   // 0x4ea990
struct Names {
    char pad_0[0x84];
    ObfField f84;
    ObfField f88;
    ObfField f8c;
    ObfField f90;
};
struct Dispatcher { char pad_0[0xc]; Names* names; };
Dispatcher* Global_GetDat01959DE8();          // 0x8a3160

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
const Vec4* GetSingleton_01957a40();          // 0x7c3a50
const Vec4* Vec4_GetStaticOnes();             // 0x50f9a0

struct Team;
struct Id8 {
    int lo, hi;
    Id8(const Id8& o) : lo(o.lo), hi(o.hi) {}
};
struct Res {
    int v, w;
    Res(const Res& o) : v(o.v), w(o.w) {}
    Res() {}
};
struct PairObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual Res Get(Team* t);                 // +0x38
};
struct LevelEntry { char pad_0[0x40]; Vec4 color; };
struct LevelTable {
    PairObj* FindPairMatch(Id8 id);           // 0x7551b0
    LevelEntry* FindLevelEntry(Team* t);      // 0x4e7010
};
extern LevelTable* g_levelTable;              // 0x127905c

struct Notifier { void Dispatch(int a, int b, WS* s, int c, double d); };   // 0x8ba230
extern Notifier* g_notifier;                  // 0x1959e38

struct Owner { void NotifyByOwner(int a, WS* s, Vec4* c, Vec4* d, double e, int f, double g); };   // 0x78e7c0
struct IdTable { Owner* Lookup(); };          // 0x441f30

namespace Adept {
struct Player {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool IsLocal();                   // +0x4c
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void SetTeamRes(const Res& r);    // +0xbc
    virtual const Id8& GetId();               // +0xc0
    void vf22(Team* t);                       // 0x50eeb0
};
}

namespace sr {
struct humanPlayer : Adept::Player {
    char pad_4[0x128 - 4];
    unsigned team;                            // +0x128
    char pad_12c[0x224 - 0x12c];
    const wchar_t* name;                      // +0x224
    char pad_228[0x690 - 0x228];
    IdTable ids;                              // +0x690
    void vf22(Team* t);
};

// FUNCTION: 007c5920
void humanPlayer::vf22(Team* t)
{
    unsigned old = team;
    unsigned nt = *(unsigned*)t;
    if (old != nt && (old == 0 || old == 1) && (nt == 0 || nt == 1)) {
        LevelTable* lt = g_levelTable;
        if (lt != 0)
            { PairObj* p = lt->FindPairMatch(GetId()); SetTeamRes(p->Get(t)); }
        WS str;
        Notifier* n = g_notifier;
        if (n != 0) {
            Names* nm = Global_GetDat01959DE8()->names;
            FormatWideStringAlloc(&str, nm->f90.Decode(), J_(name), J_((nt == 0 ? nm->f88 : nm->f84).Decode()));
            n->Dispatch(0, 0, &str, 0, 20.0);
        }
        if (IsLocal()) {
            Owner* ow = ids.Lookup();
            if (ow != 0) {
                Vec4 a = *GetSingleton_01957a40();
                Vec4 b = *Vec4_GetStaticOnes();
                if (lt != 0) {
                    LevelEntry* e = lt->FindLevelEntry(t);
                    if (e != 0)
                        a = e->color;
                }
                Names* nm = Global_GetDat01959DE8()->names;
                FormatWideStringAlloc(&str, nm->f8c.Decode(), (nt == 0 ? nm->f88 : nm->f84).Decode());
                ow->NotifyByOwner(1, &str, &a, &b, 0.5, 0, 20.0);
            }
        }
    }
    Adept::Player::vf22(t);
}
}
