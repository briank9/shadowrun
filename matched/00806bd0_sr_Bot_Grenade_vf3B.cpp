// STATUS: 93.9% only the o->time movsd load vs o vptr/g_gen loads scheduling differs before the 0x154 vcall
struct Vec3 { float x, y, z; float LengthSquared() const; };   // 0x4a9020
struct RandObj { bool Wrap_RandCheckThreshold(double* p, float f); };    // 0x5a4070
struct Owner {
    char pad0[0x1e3];
    char b1e3;          // +0x1e3
    char pad1e4[0x2a0 - 0x1e4];
    bool b2a0;          // +0x2a0
    char pad2a1[0x338 - 0x2a1];
    void* p338;         // +0x338
    bool Blocked() { return p338 == 0 || b1e3 == 1; }
};
struct Sub { char pad0[0x24]; Vec3 pos; };
struct Ent {
    char pad0[0x14c];
    Vec3 v14c;          // +0x14c
    char pad158[0x32c - 0x158];
    float f32c;         // +0x32c
    char pad330[0x440 - 0x330];
    bool b440;          // +0x440
    char pad441[0x446 - 0x441];
    bool b446;          // +0x446
    char pad447[0x4cf - 0x447];
    bool b4cf;          // +0x4cf
    char pad4d0[0x4d4 - 0x4d0];
    bool b4d4;          // +0x4d4
    bool Fn5ce760();    // 0x5ce760
    Sub* SelectSub();   // 0x5bd820
};
struct Gen {
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual float Rnd(int n, int x);
};
extern Gen* g_gen;     // 0x1277b7c
extern const float g_eight;   // 0xf0dc34
extern const float g_four;    // 0xf1e378
struct Obj {
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v03a();
    virtual void v03b();
    virtual void v03c();
    virtual void v03d();
    virtual void v03e();
    virtual void v03f();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v04a();
    virtual void v04b();
    virtual void v04c();
    virtual void v04d();
    virtual void v04e();
    virtual void v04f();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual int V154();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v05a();
    virtual void v05b();
    virtual void v05c();
    virtual void v05d();
    virtual void v05e();
    virtual void v05f();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v06a();
    virtual void v06b();
    virtual void v06c();
    virtual void v06d();
    virtual void v06e();
    virtual void v06f();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v07a();
    virtual void v07b();
    virtual void v07c();
    virtual void v07d();
    virtual void v07e();
    virtual void v07f();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v08a();
    virtual void v08b();
    virtual void v08c();
    virtual void v08d();
    virtual void v08e();
    virtual void v08f();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual Ent* Target();
    char pad4[0x30 - 8];
    double time;        // +0x30
    char pad38[0x1d8 - 0x38];
    Owner* owner;       // +0x1d8
    bool CountWithin(Ent* e, float r, int n);   // 0x5c0470
    bool CountRadius(Ent* e, float r, int n);   // 0x5c05c0
    float ScaleIfActive(void* who, float f, const Vec3* v);   // 0x774780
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
struct Bot_Grenade {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x2c - 0x24];
    float f2c;          // +0x2c
    char pad30[0x40 - 0x30];
    RandObj rnd;        // +0x40
    float vf3B();
};

// FUNCTION: 00806bd0
float Bot_Grenade::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o->owner->p338 == 0)
        return 0.0f;
    if (o->owner->b1e3 == 1)
        return 0.0f;
    Ent* t = o->Target();
    if (t && 900.0 > t->f32c && t->f32c > 100.0 && t->Fn5ce760() && t->b4d4 &&
        !o->CountWithin(t, g_eight, 1) && !t->b4cf && !t->b446) {
        Gen* g = g_gen;
        double d = o->time;
        if (rnd.Wrap_RandCheckThreshold(&d, g->Rnd(10, o->V154())) && !o->owner->b2a0 &&
            (o->CountRadius(t, g_eight, 1) || (!t->b440 && t->v14c.LengthSquared() < 4.0f))) {
            Sub* sb = t->SelectSub();
            volatile float f = f2c;
            return o->ScaleIfActive(this, f, &sb->pos);
        }
    }
    return 0.0f;
}
}
