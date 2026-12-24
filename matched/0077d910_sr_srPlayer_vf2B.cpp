// STATUS: MATCH
// DOES: [Player] Binds a new character to the player at the start of a life: name, owner, dialogue, time and team settings.
// NAME: sr::srPlayer::BindCharacter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                          // 0x11e86d8

struct WString {
    wchar_t* s;
    WString() : s(0) {}
    explicit WString(const wchar_t* p);       // 0x467320
    void Assign(const wchar_t*);              // 0x4010fa
    ~WString() {
        if (s && !InterlockedDecrement((long*)s - 1))
            Mem_FreeOrRelease((long*)s - 1, g_heap);
    }
};
void Format_UShortAsWide(WString&, unsigned short);   // 0x488bb0
int Rand_NextWord();                                  // 0x487f60

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;                        // 0x126deec
inline double Now() { return g_clock->now; }
extern float g_randScale;                     // 0x126e4b8
struct Flags { char pad[0x8c]; bool on; };
extern Flags* g_1279348;

struct Id { int a, b; };
extern Id g_nullId;                           // 0x1277b08

struct HObj { char pad[0x338]; int f338; };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline HObj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    HObj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Biped {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void SetName(WString&);
    virtual void GetName(WString&);
    virtual void b12();
    virtual void b13();
    virtual void b14();
    virtual void b15();
    virtual void b16();
    virtual void b17();
    virtual void b18();
    virtual void b19();
    virtual void b20();
    virtual void b21();
    virtual void b22();
    virtual void b23();
    virtual void b24();
    virtual void b25();
    virtual void b26();
    virtual void b27();
    virtual void b28();
    virtual void b29();
    virtual void b30();
    virtual void b31();
    virtual void b32();
    virtual void b33();
    virtual void b34();
    virtual void b35();
    virtual void b36();
    virtual void b37();
    virtual void b38();
    virtual void b39();
    virtual void b40();
    virtual void b41();
    virtual void b42();
    virtual void b43();
    virtual void b44();
    virtual void b45();
    virtual void b46();
    virtual void b47();
    virtual void b48();
    virtual void b49();
    virtual void b50();
    virtual void b51();
    virtual void b52();
    virtual void b53();
    virtual void b54();
    virtual void b55();
    virtual void b56();
    virtual void b57();
    virtual void b58();
    virtual void b59();
    virtual void SetGroup(int*);
    virtual void b61();
    virtual void b62();
    virtual void b63();
    virtual void b64();
    virtual void b65();
    virtual void b66();
    virtual void b67();
    virtual void b68();
    virtual void b69();
    virtual void b70();
    virtual void b71();
    virtual void b72();
    virtual void b73();
    virtual void b74();
    virtual void b75();
    virtual void b76();
    virtual void b77();
    virtual void b78();
    virtual void b79();
    virtual void b80();
    virtual void b81();
    virtual void b82();
    virtual void b83();
    virtual void b84();
    virtual void b85();
    virtual void b86();
    virtual void b87();
    virtual void b88();
    virtual void b89();
    virtual void b90();
    virtual void b91();
    virtual void b92();
    virtual void b93();
    virtual void b94();
    virtual void b95();
    virtual void b96();
    virtual void b97();
    virtual void b98();
    virtual void b99();
    virtual void b100();
    virtual void b101();
    virtual void b102();
    virtual void b103();
    virtual void b104();
    virtual void b105();
    virtual void b106();
    virtual void b107();
    virtual void b108();
    virtual void b109();
    virtual void b110();
    virtual void b111();
    virtual void b112();
    virtual void b113();
    virtual void b114();
    virtual void b115();
    virtual void b116();
    virtual void b117();
    virtual void b118();
    virtual void b119();
    virtual void b120();
    virtual void b121();
    virtual void b122();
    virtual void b123();
    virtual void b124();
    virtual void b125();
    virtual void b126();
    virtual void b127();
    virtual void b128();
    virtual void b129();
    virtual void b130();
    virtual void b131();
    virtual void b132();
    virtual void b133();
    virtual void b134();
    virtual void b135();
    virtual void b136();
    virtual void b137();
    virtual void b138();
    virtual void b139();
    virtual void b140();
    virtual void b141();
    virtual void b142();
    virtual void b143();
    virtual void b144();
    virtual void b145();
    virtual void b146();
    virtual void b147();
    virtual void b148();
    virtual void b149();
    virtual void b150();
    virtual void b151();
    virtual void b152();
    virtual void b153();
    virtual void b154();
    virtual void b155();
    virtual void b156();
    virtual void b157();
    virtual void b158();
    virtual void b159();
    virtual void b160();
    virtual void b161();
    virtual void b162();
    virtual void b163();
    virtual void b164();
    virtual void b165();
    virtual void b166();
    virtual void b167();
    virtual void b168();
    virtual void b169();
    virtual void b170();
    virtual void b171();
    virtual void b172();
    virtual void b173();
    virtual void b174();
    virtual void b175();
    virtual void b176();
    virtual void SetTeamName(int);
    unsigned short id;
    char pad6[0x1c - 6];
    unsigned handle;
    char pad20[0x348 - 0x20];
    bool b348;
    char pad349[0xbb8 - 0x349];
    bool hasF;
    float f;
    char padbc0[0xf9c - 0xbc0];
    int team;
    void Fn7a9600();
    void SetOwner(void*);                     // 0x7adf00
    bool IsActive();                          // 0x7ade20
    void Reset();                             // 0x7b3aa0
    void Send10(int, int);                    // 0x7d5c10
    void Send9(int, int);                     // 0x7d5ec0
};

struct Tree { bool IsAncestorOf(void*); };
extern void* g_1959e1c;
namespace sr { struct srPlayer; }
struct Game {
    virtual void g0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void g23();
    virtual void g24();
    virtual void g25();
    virtual void Notify(int);
    virtual void g27();
    virtual void Attach(sr::srPlayer*);
    virtual void g29();
    virtual void g30();
    virtual void g31();
    virtual void g32();
    virtual void g33();
    virtual void g34();
    virtual void g35();
    virtual void g36();
    virtual void g37();
    virtual void g38();
    virtual void g39();
    virtual void g40();
    virtual void g41();
    virtual void g42();
    virtual void g43();
    virtual void g44();
    virtual void g45();
    virtual void g46();
    virtual void g47();
    virtual void g48();
    virtual void g49();
    virtual void g50();
    virtual void g51();
    virtual void g52();
    virtual void g53();
    virtual void g54();
    virtual void g55();
    virtual void g56();
    virtual void g57();
    virtual void g58();
    virtual void g59();
    virtual void g60();
    virtual void g61();
    virtual void g62();
    virtual void g63();
    virtual void g64();
    virtual void g65();
    virtual void g66();
    virtual void g67();
    virtual void g68();
    virtual void g69();
    virtual void g70();
    virtual void g71();
    virtual void g72();
    virtual void g73();
    virtual void g74();
    virtual void g75();
    virtual void g76();
    virtual void g77();
    virtual void g78();
    virtual void g79();
    virtual void g80();
    virtual void g81();
    virtual void g82();
    virtual void g83();
    virtual void g84();
    virtual void g85();
    virtual void g86();
    virtual void g87();
    virtual void g88();
    virtual void g89();
    virtual void g90();
    virtual void g91();
    virtual void g92();
    virtual void g93();
    virtual void g94();
    virtual void g95();
    virtual void g96();
    virtual void g97();
    virtual void g98();
    virtual void g99();
    virtual void g100();
    virtual void g101();
    virtual void g102();
    virtual void g103();
    virtual void g104();
    virtual void g105();
    virtual void g106();
    virtual void g107();
    virtual void g108();
    virtual void g109();
    virtual void g110();
    virtual void g111();
    virtual void g112();
    virtual void g113();
    virtual void g114();
    virtual void g115();
    virtual void g116();
    virtual void g117();
    virtual void g118();
    virtual void g119();
    virtual void g120();
    virtual void g121();
    virtual void g122();
    virtual void g123();
    virtual void g124();
    virtual void g125();
    virtual void g126();
    virtual void g127();
    virtual void g128();
    virtual void g129();
    virtual void g130();
    virtual void g131();
    virtual void g132();
    virtual void g133();
    virtual void g134();
    virtual void g135();
    virtual void g136();
    virtual void g137();
    virtual void g138();
    virtual void g139();
    virtual void g140();
    virtual void g141();
    virtual void g142();
    virtual void g143();
    virtual void g144();
    virtual void g145();
    virtual void g146();
    virtual void g147();
    virtual bool HasF();
    virtual float GetF();
    char pad4[4];
    Tree* tree;
    char padc[0x5b - 0xc];
    bool b5b;
    char pad5c[0xc8 - 0x5c];
    int idx;
    int Idx() const { return idx; }
};
extern Game* g_game;                          // 0x127905c

struct Slot {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual bool Test();
};
struct World {
    char pad[0x10d];
    bool active;
    Slot* GetSlot(int*);                // 0x4eafc0
};
extern World* g_world;                        // 0x1279074

struct Table { Id Pick(const int&); };
struct Loader { int Load(const Id&); };
Loader* GetLoader();                          // 0x8a3160
struct Lookup { Table* Find(Biped*); };       // 0x7577e0
extern Lookup* g_lookup;                      // 0x127905c

struct Arr { char pad[8]; char* data; int pad2; };
struct Rec { int id; int pad[2]; int val; };

namespace sr {
struct srPlayer {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual bool IsActive();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void Bind(Biped*);
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual void p58();
    virtual bool IsRed();
    char pad4[0x128 - 8];
    int f128;
    char pad12c[0x178 - 0x12c];
    unsigned idLo, idHi;
    char pad180[0x1d0 - 0x180];
    bool b1d0;
    char pad1d1[7];
    Id id1d8;
    bool b1e0;
    char pad1e1[0x200 - 0x1e1];
    double t200;
    bool b208;
    char pad209[0x219 - 0x209];
    bool b219;
    char pad21a[0x224 - 0x21a];
    WString name;
    char pad228[0x230 - 0x228];
    int i230;
    char pad234[4];
    bool b238;
    char pad239[0x248 - 0x239];
    int i248;
    char pad24c[4];
    float f250;
    char pad254[4];
    double t258;
    char pad260[0x278 - 0x260];
    int i278;
    char pad27c[0x298 - 0x27c];
    bool b298, b299, b29a;
    char pad29b[0x2a8 - 0x29b];
    double t2a8, t2b0;
    char pad2b8[0x2e8 - 0x2b8];
    Arr a2e8, a2f8;
    char pad308[0x338 - 0x308];
    Rec rec[3];
    char pad368[0x3a0 - 0x368];
    int i3a0;
    void vf2B(Biped* p, bool fresh);
};
}


inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

// FUNCTION: 0077d910
void sr::srPlayer::vf2B(Biped* p, bool fresh)
{
    b298 = 0;
    b299 = 1;
    if (fresh) {
        p->Fn7a9600();
        i248--;
    }
    t200 = Now();
    double n1 = g_clock->now;
    t2a8 = n1 + RandF();
    b29a = 0;
    double n2 = g_clock->now;
    t2b0 = n2 + RandF();
    b208 = 1;
    b219 = 1;
    p->SetOwner(this);
    Bind(p);
    if (p->IsActive() && g_1279348->on)
        p->b348 = 1;
    p->Reset();
    idHi = 0x80000000;
    idLo = 0;
    b1d0 = 0;
    i3a0 = Resolve(&g_HandleTable[p->handle & 0xffff], p->handle)->f338;
    WString number;
    unsigned short pid = p->id;
    Format_UShortAsWide(number, pid);
    WString nm;
    nm.Assign(number.s);
    p->SetName(nm);
    if (i278 == -1) {
        Table* t = g_lookup->Find(p);
        if (t)
            i278 = GetLoader()->Load(t->Pick(f128));
    }
    t258 = Now();
    f250 = 999.0f;
    Game* g = g_game;
    bool anc = g->tree->IsAncestorOf(g_1959e1c);
    if (anc) {
        g->Attach(this);
    } else {
        if (g->HasF()) {
            float f = g->GetF();
            p->hasF = 1;
            p->f = f;
        }
        if (g->b5b)
            g->Attach(this);
        if (!fresh && g->Idx() == i230) {
            for (int i = 0; i < 4; i++) {
                int k = i;
                Slot* s = g_world->GetSlot(&k);
                if (s && s->Test())
                    g_game->Notify(0);
            }
        }
        i230 = g->Idx();
    }
    {
        const wchar_t* ns = name.s;
        WString tmp(ns);
        p->GetName(tmp);
    }
    World* w = g_world;
    if (w->active) {
        for (int i = 0; i < 10; i++)
            if (a2e8.data[i]) p->Send10(i + 10, -1);
        for (int i = 0; i < 9; i++)
            if (a2f8.data[i]) p->Send9(i, -1);
    }
    if (IsActive())
        p->team = IsRed() ? 2 : 4;
    if (rec[0].id != -1)
        p->SetTeamName(rec[0].val);
    if (rec[1].id != -1 && rec[1].id != rec[0].id)
        p->SetTeamName(rec[1].val);
    if (rec[2].id != -1 && rec[2].id != rec[0].id && rec[2].id != rec[1].id)
        p->SetTeamName(rec[2].val);
    if (w->active)
        p->SetGroup(&f128);
    b1e0 = 1;
    id1d8 = g_nullId;
    b238 = 0;
}
