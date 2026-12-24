// STATUS: MATCH
// DOES: [AI] Rates how much a character wants to go to its assigned area; nothing when it is there already or fights.
// NAME: gaia::State_Migrate::GetDesire
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V2 { float a, b; };
struct PosInfo { char pad0[0x24]; Vec3 pos; };
struct Ret4 { int v; Ret4(const Ret4& o) : v(o.v) {} Ret4() {} };

struct Rot { Vec3 Get(); };                 // 0x598ba0
struct Ent {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
    virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
    virtual bool IsAlive();                 // 0x28
    char pad4[0x320 - 4];
    Rot rot;                                // +0x320
    char pad321[0x32c - 0x321];
    float f32c;                             // +0x32c
    bool Fn5ce760();                        // 0x5ce760
};
struct Probe {
    V64(p) V64(q)
    virtual bool Has();                     // 0x200
    virtual void Query(Vec3* a, float* b, bool* hit); // 0x204
};
struct Handle { unsigned h; Probe* Get(); };    // 0x5988c0
struct Ctl {
    virtual void c0(); virtual void c1(); virtual void c2();
    virtual bool Check(float v);            // 0xc
};
struct Mover {
    char pad0[0x64];
    float f64;
    bool Fn5f0500();                        // 0x5f0500
    int Fn5eff70();                         // 0x5eff70
};
struct Target2 { bool Fn59fd60(void* pos, float r); };     // 0x59fd60
struct Owner { char pad0[0x178]; int f178; char pad17c[3]; bool b17f; };
struct Kind { char pad0[8]; int kind; };

struct Obj {
    V64(p) V16(a) V4(b) virtual void u0(); virtual void u1(); virtual void u2();
    virtual float Radius();                 // 0x15c (slot 87)
    V4(c) V4(d) V4(e) virtual void u3(); virtual void u4();
    virtual Handle* GetH();                 // 0x198 (slot 102)
    V4(f) V4(g) V4(h)
    virtual PosInfo* GetPos();              // 0x1cc (slot 115)
    V16(i)
    virtual Ret4 Dir();                     // 0x210 (slot 132)
    V16(j) virtual void u5();
    virtual Ent* Target();                  // 0x258 (slot 150)
    char pad_4[0x180 - 4];
    Ctl* ctl;                               // +0x180
    Kind* kind;                             // +0x184
    char pad_188[0x1d8 - 0x188];
    Owner* owner;                           // +0x1d8
    Mover* Fn5bdcd0();                      // 0x5bdcd0
    Target2* Fn5c5730();                    // 0x5c5730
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

struct Finder { int Find(void* pos, float r, int f); };    // 0x58ceb0
struct Lister { bool HasNear(int e); };                     // 0x5bc090
extern Finder* g_finder;
extern Lister* g_lister;
bool Math_AnglesWithinTolerance(const float* pa, const float* pb, float tol);

namespace gaia {
struct State_Migrate {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[4];
    bool b28;           // +0x28
    char pad29[3];
    float f2c;          // +0x2c
    float Calc(Target2* t, int a, int b, Vec3 pos);   // 0x598d40
    double vf3B();
};

// FUNCTION: 005990a0
double State_Migrate::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o->kind->kind != 4) {
        Probe* p = o->GetH()->Get();
        if (p && p->Has()) {
            Vec3 a; float b;
            bool hit = false;
            p->Query(&a, &b, &hit);
            if (hit)
                goto zero;
        }
        Ent* e = o->Target();
        if (e && e->IsAlive() && e->Fn5ce760())
            goto zero;
        if (o->ctl->Check(5.0f) && o->Fn5bdcd0()->Fn5f0500() && e && e->f32c < 100.0) {
            float yaw = e->rot.Get().y;
            float my = o->Fn5bdcd0()->f64;
            if (Math_AnglesWithinTolerance(&my, &yaw, 0.7853982f))
                goto zero;
        }
        if (o->owner->b17f) {
            PosInfo* pp = o->GetPos();
            if (g_lister->HasNear(g_finder->Find(&pp->pos, 0.0f, 0)))
                goto zero;
        }
        Target2* t = o->Fn5c5730();
        if (t) {
            if (o->Fn5bdcd0()->Fn5f0500() && !b28) {
                int z = o->Fn5bdcd0()->Fn5eff70();
                if (t->Fn59fd60((void*)(z + 0x14), o->Radius()))
                    goto zero;
            }
            PosInfo* pi = o->GetPos();
            if (!t->Fn59fd60(&pi->pos, o->Radius())) {
                float s = 1.0f;
                if (!o->Fn5bdcd0()->Fn5f0500() || b28) {
                    const Vec3& pq = o->GetPos()->pos;
                    Owner* ow = o->owner;
                    s = Calc(t, ow->f178, o->Dir().v, pq);
                }
                return (double)f2c * s;
            }
        }
    }
zero:
    return 0.0f;
}
}
