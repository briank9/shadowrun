// STATUS: 79.9% structure/EH states right; this/x (edi/esi) and z/sp (edi/ebx) register swap; IsMode7() accessor fixes x/y but swaps this/me (43.9%, merges the shared Say call)
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t* p);                 // 0x467320
    ~WS() throw();                                // 0x40114f
    WS& operator=(const WS& o) throw();           // 0x4012a8
};

struct Type { bool IsA(Type* t); };      // 0x488ca0
extern Type* g_type1;                     // 0x1959d38
extern Type* g_type2;                     // 0x1957a30

struct StrHolder { int d; const wchar_t* Str(); };   // 0x4ea990
struct Z { char pad_0[0x340]; StrHolder f340; };
struct ZRef { int d; Z* Get(); };         // 0x77d080

struct Speaker {
    char pad_0[0xe0];
    StrHolder fe0;
    WS Format(const WS& a, const WS& b);                  // 0x792080
    void Say(int a, const WS& s, int b, double t);        // 0x78e900
};
struct SpeakerRef { int d; Speaker* Get(); };    // 0x441f30

struct R1b8 { char pad_0[0x1b8]; char busy; };
struct R2e0 { int d; R1b8* Get(); };      // 0x6f8020

struct Range { int d; bool Overlaps(const Range* o); };   // 0x4e9f90

struct Slotted {
    bool f8919c0();                       // 0x8919c0
    int f890c50();                        // 0x890c50
    bool f88d6d0();                       // 0x88d6d0
    bool f888770();                       // 0x888770
};
struct Slot { int h; Slotted* Get(); };   // 0x71eb40

struct Biped;
struct BipedRef { int h; Biped* Get(); }; // 0x71eac0
struct HolderRef { int h; Biped* Get(); };   // 0x71ea70

struct Y {
    char pad_0[8];
    Type* type;
    char pad_c[0x1c - 0xc];
    ZRef f1c;
    char pad_20[0x450 - 0x20];
    HolderRef h450;
};
__forceinline Biped* Resolve(HolderRef h) { return h.Get(); }

struct Arg { int a; int b; int f8; };

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Biped {
    V16(a0)                                // slots 0..15
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual bool IsActive();               // slot 19 (0x4c)
    V16(b0) V16(b1) V16(b2) V16(b3) V16(b4) V16(b5) V16(b6) V16(b7)   // 20..147
    virtual void s148(); virtual void s149(); virtual void s150();
    virtual void Notify(int x);            // slot 151 (0x25c)

    int f4;
    Type* type;                            // +0x8
    char pad_c[0x128 - 0xc];
    Range f128;
    char pad_12c[0x224 - 0x12c];
    const wchar_t* f224;
    char pad_228[0x2e0 - 0x228];
    R2e0 f2e0;
    char pad_2e4[0x690 - 0x2e4];
    SpeakerRef f690;
    char pad_694[0x833 - 0x694];
    unsigned char idx;                     // +0x833
    unsigned char f834;                    // +0x834
    char pad_835[3];
    Slot slots[4];                         // +0x838
    char f848;                             // +0x848
    char pad_849[3];
    float f84c;                            // +0x84c
    char pad_850[0x868 - 0x850];
    float f868;                            // +0x868
    char pad_86c[0xf90 - 0x86c];
    BipedRef ff90;                         // +0xf90

    Slot* GetSlot(unsigned char i) { return i < 4 ? &slots[i] : 0; }
    Y* Find(int x, int k);
    unsigned char Mode() { return f834; }                 // 0x9440f0
    void Update(Arg* a, float dt);
};

__forceinline bool CanTalk(Biped* b) {
    if (!b->type->IsA(g_type2)) return false;
    R1b8* r = b->f2e0.Get();
    if (!r || r->busy) return false;
    return true;
}

// FUNCTION: 00944610
void Biped::Update(Arg* a, float dt)
{
    int x = a->f8;
    if (f848) Notify(x);
    Slot* s = GetSlot(idx);
    Slotted* sl = 0;
    if (s) sl = s->Get();
    if (f84c > 0.0f) f84c -= dt;
    if (f868 > 0.0f) f868 -= dt;
    if (!sl) return;
    Biped* me = ff90.Get();
    if (!me) return;
    if (!me->IsActive()) return;
    if (sl->f8919c0()) Notify(x);
    Y* y = Find(x, -1);
    if (y && y->type->IsA(g_type1) && CanTalk(me)) {
        WS d;
        Z* z = y->f1c.Get();
        Biped* o = Resolve(y->h450);
        SpeakerRef* sr = &me->f690;
        Speaker* sp = sr->Get();
        if (o && (o = o->ff90.Get()) != 0 && o != me && o->f128.Overlaps(&me->f128)) {
            WS b(o->f224);
            WS c(z->f340.Str());
            d = sp->Format(c, b);
        } else {
            WS b(L"");
            WS c(z->f340.Str());
            d = sp->Format(c, b);
        }
        sr->Get()->Say(0, d, 1, -1.0);
    } else if (sl->f890c50() == 0 && sl->f88d6d0() && !sl->f888770() && Mode() == 7 && CanTalk(me)) {
        Speaker* sp = me->f690.Get();
        WS d(sp->fe0.Str());
        sp->Say(0, d, 1, -1.0);
    }
}
