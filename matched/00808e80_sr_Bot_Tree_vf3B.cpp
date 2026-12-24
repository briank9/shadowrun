// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to cast Tree of Life: at the start of a round, at a place its team holds, or when it is hurt; not where a tree stands already.
// NAME: sr::Bot_Tree::GetDesire
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Counter { unsigned Count(); };                    // 0x4808c0
struct Tbl;
struct RandObj {
    float f;
    __forceinline void SetCount(Tbl* c);
    bool Rand_CheckCachedThreshold(float* p, float v);   // 0xbc24f0
    bool Wrap_RandCheckThreshold(double* p, float f);    // 0x5a4070
};
struct Ctrl {
    char pad0[0x94];
    int x94;            // +0x94
    char pad98[0x138 - 0x98];
    float f138;         // +0x138
    float f13c;         // +0x13c
    char pad140[0x1e9 - 0x140];
    char b1e9;          // +0x1e9
};
struct Ent {
    char pad0[0x32c];
    float f32c;         // +0x32c
    char pad330[0x4e0 - 0x330];
    float f4e0;         // +0x4e0
    float f4e4;         // +0x4e4
    bool Fn5ce750();    // 0x5ce750
};
struct Flag { char pad0[0x40]; char b40; };
struct TblBase { char pad0[0x8c]; };
struct Tbl : TblBase, Counter { };
struct TblHolder { Tbl* Lookup(); };                     // 0x586010
struct Item { bool Test(int* pos, float r); };           // 0x59fd60
struct List { Item* GetNth(int n); };                    // 0x480a20
struct StateObj { bool GetFlag(); };                     // 0x5f0500
struct BoolS { bool v; };
__forceinline void RandObj::SetCount(Tbl* c) { f = 1.0f / (float)c->Count(); }
struct Query { int Find(int* pos, float r, int f); };    // 0x58ceb0
struct Checker { bool Test(int r); };                    // 0x5bc090
struct Clock { double GetDelta(); };                     // 0x51da50
extern Query* g_query;       // 0x1279348
extern Checker* g_checker;   // 0x1279d80
extern Clock* g_clock;       // 0x127905c
extern int g_key;            // 0x1959594

struct Obj;
struct Hd { Obj* Get(); };                               // 0x771df0
struct Obj {
    V16(a0) V16(a1) V16(a2) V16(a3) V16(a4) V16(a5)
    V4(b0) virtual void b1a(); virtual void b1b(); virtual void b1c();
    virtual TblHolder* V19c();          // 0x19c (103)
    V16(c0) V4(c1) V4(c2)
    virtual List* V200();               // 0x200 (128)
    V16(d0) virtual void d1a();
    virtual Ent* V248();                // 0x248 (146)
    virtual void e0a();
    virtual Ent* V250();                // 0x250 (148)
    V4(f0) V4(f1) V4(f2)
    virtual Hd* V284();                 // 0x284 (161)
    char pad4[0x30 - 8];
    double time;        // +0x30
    char pad38[0x1d8 - 0x38];
    Ctrl* ctrl;         // +0x1d8
    char pad1dc[0x388 - 0x1dc];
    int i388;           // +0x388
    __forceinline Item* First() { List* l = V200(); return l->GetNth(0); }
    int* Pos() { return &ctrl->x94; }
    bool CanUse(int slot);              // 0x770e20
    StateObj* GetState();               // 0x5bdcd0
    Flag* FindFlag(int k);              // 0x5c7b50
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
struct Bot_Tree {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x28 - 0x24];
    char b28;           // +0x28
    char pad29[3];
    float f2c;          // +0x2c
    char pad30[0x4c - 0x30];
    RandObj rnd;        // +0x4c
    float vf3B();
};

// FUNCTION: 00808e80
float Bot_Tree::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    Ctrl* c = o->ctrl;
    if (!o->CanUse(2))
        return 0.0f;
    Clock* g = g_clock;
    Obj* p = o->V284()->Get();
    Checker* ck = g_checker;
    bool near = ck->Test(g_query->Find(o->Pos(), 0.0f, 0));
    if (b28)
        return f2c;
    if (g && 5.0 > g->GetDelta()) {
        rnd.SetCount(o->V19c()->Lookup());
        float v = (float)o->time;
        if (rnd.Rand_CheckCachedThreshold(&v, 1.0f) && !near)
            return f2c;
    } else {
        if (b28)
            return f2c;
        if (p && p->i388 == 4 && !o->GetState()->GetFlag() && p->First()) {
            Ctrl* cc = o->ctrl;
            Item* it = p->First();
            if (it->Test(&cc->x94, 0.0f)) {
                if (!near) {
                    rnd.SetCount(o->V19c()->Lookup());
                    double d = o->time;
                    if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
                        return f2c;
                }
                goto tail;
            }
        }
        if (b28)
            return f2c;
    }
tail:
    Ent* t = o->V250();
    if (c->f138 == c->f13c || (!c->b1e9 && t && t->Fn5ce750() && !(t->f32c > 400.0))) {
        Ent* a = o->V248();
        if (a) {
            float q = a->f4e0 / a->f4e4;
            if (0.8f > q && 100.0 > a->f32c && !near)
                return f2c;
        }
    } else {
        Flag* fl = o->FindFlag(g_key);
        if (fl && (fl->b40 || c->b1e9))
            return f2c;
    }
    return 0.0f;
}
}
