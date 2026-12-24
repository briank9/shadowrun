// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to throw an anti-magic grenade: it must have one, the target must be near, and chance decides.
// NAME: sr::Bot_AMGrenade::GetDesire
struct RandObj {
    bool Rand_CheckCachedThreshold(float* p, float v);   // 0xbc24f0
    bool Wrap_RandCheckThreshold(double* p, float f);    // 0x5a4070
};
struct TimerT { bool CheckDeadline(); };                 // 0x958f70
struct Owner {
    char pad0[0x1e3];
    char b1e3;          // +0x1e3
    char pad1e4[0x2a0 - 0x1e4];
    bool b2a0;          // +0x2a0
    char pad2a1[0x330 - 0x2a1];
    void* p330;         // +0x330
    bool Blocked() { return p330 == 0 || b2a0 || b1e3 == 1; }
};
struct Ent {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual bool IsAlive();             // 0x10
    bool Fn5ce760();                    // 0x5ce760
    bool Fn5ce750();                    // 0x5ce750
    char pad4[0x32c - 4];
    float f32c;         // +0x32c
    char pad330[0x440 - 0x330];
    bool b440;          // +0x440
    char pad441[0x46c - 0x441];
    int i46c;           // +0x46c
    char pad470[0x4cf - 0x470];
    bool b4cf;          // +0x4cf
};
struct PosInfo { char pad0[0x24]; int pos; };
struct Query { int Find(int* pos, float r, int f); };    // 0x58ceb0
struct Checker { bool Test(int r); };                    // 0x5bc1c0
extern Query* g_query;       // 0x1279348
extern Checker* g_checker;   // 0x1279d80

struct Obj {
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v00a(); virtual void v00b();
    virtual void v00c(); virtual void v00d(); virtual void v00e(); virtual void v00f();
    virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013();
    virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017();
    virtual void v018(); virtual void v019(); virtual void v01a(); virtual void v01b();
    virtual void v01c(); virtual void v01d(); virtual void v01e(); virtual void v01f();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v02a(); virtual void v02b();
    virtual void v02c(); virtual void v02d(); virtual void v02e(); virtual void v02f();
    virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033();
    virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037();
    virtual void v038(); virtual void v039(); virtual void v03a(); virtual void v03b();
    virtual void v03c(); virtual void v03d(); virtual void v03e(); virtual void v03f();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
    virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
    virtual void v048(); virtual void v049(); virtual void v04a(); virtual void v04b();
    virtual void v04c(); virtual void v04d(); virtual void v04e(); virtual void v04f();
    virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053();
    virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057();
    virtual void v058(); virtual void v059(); virtual void v05a(); virtual void v05b();
    virtual void v05c(); virtual void v05d(); virtual void v05e(); virtual void v05f();
    virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063();
    virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067();
    virtual void v068(); virtual void v069(); virtual void v06a(); virtual void v06b();
    virtual void v06c(); virtual void v06d(); virtual void v06e(); virtual void v06f();
    virtual void v070(); virtual void v071(); virtual void v072();
    virtual PosInfo* GetPos();          // 0x1cc
    virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077();
    virtual void v078(); virtual void v079(); virtual void v07a(); virtual void v07b();
    virtual void v07c(); virtual void v07d(); virtual void v07e(); virtual void v07f();
    virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083();
    virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087();
    virtual void v088(); virtual void v089(); virtual void v08a(); virtual void v08b();
    virtual void v08c(); virtual void v08d(); virtual void v08e(); virtual void v08f();
    virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093();
    virtual void v094(); virtual void v095();
    virtual Ent* Target();              // 0x258
    char pad8[0x30 - 8];
    double time;        // +0x30
    char pad38[0x180 - 0x38];
    TimerT* timer;      // +0x180
    char pad184[0x1d8 - 0x184];
    Owner* owner;       // +0x1d8
};
template<class T> struct HE { T* obj; unsigned tag; };
extern HE<Obj> g_HandleTable[];
template<class T> __forceinline T* ResolveMid(HE<T>* p, unsigned h) {
    volatile HE<T>* q = p;
    T* o = q->obj; unsigned t = q->tag;
    volatile HE<T> e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Bot_AMGrenade {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x2c - 0x24];
    float f2c;          // +0x2c
    char pad30[0x40 - 0x30];
    RandObj rnd;        // +0x40
    float vf3B();
};

// FUNCTION: 00806180
float Bot_AMGrenade::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o->owner->Blocked())
        return 0.0f;
    Ent* t = o->Target();
    if (t && t->IsAlive() && t->Fn5ce760() && 400.0 > t->f32c && t->b440 && !t->b4cf) {
        PosInfo* pi = o->GetPos();
        int r = g_query->Find(&pi->pos, 0.0f, 0);
        if (g_checker->Test(r))
            return 0.0f;
        double d = o->time;
        if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
            return f2c;
    }
    if (o->timer->CheckDeadline()) {
        float v = (float)o->time;
        if (rnd.Rand_CheckCachedThreshold(&v, 1.0f))
            return f2c;
    }
    if (t && t->i46c == 6 && t->Fn5ce750())
        return f2c;
    return 0.0f;
}
}
