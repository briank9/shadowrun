// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to shoot: a known target in range, a loaded weapon, a clear line and no team mates near the hit of an explosive weapon.
// NAME: sr::Bot_Fire::GetDesire
// sr::Bot_Fire::vf3B: fire-behaviour score: resolve the owner, check target/weapon state, range and line of fire,
// then return the owner's ScaleIfActive score (0 otherwise).
struct Vec3 { float x, y, z; };
struct Range { float a, b; };
struct Sub { char pad0[0x24]; Vec3 pos; };
struct Dist { char pad0[8]; float d; };
struct TgtRef {
    unsigned h;
    int extra[2];
    TgtRef(const TgtRef& o) : h(o.h) {}
    Dist* Get();                     // 0x598ba0
};
struct Ent {
    char pad0[0x148];
    bool b148;          // +0x148
    char pad149[0x32c - 0x149];
    float f32c;         // +0x32c
    char pad330[0x460 - 0x330];
    float f460;         // +0x460
    char pad464[0x468 - 0x464];
    int i468;           // +0x468
    int i46c;           // +0x46c
    char pad470[0x492 - 0x470];
    bool b492;          // +0x492
    char pad493[0x4d6 - 0x493];
    bool b4d6;          // +0x4d6
    bool Fn5ce750();    // 0x5ce750
    bool Fn5ce760();    // 0x5ce760
    TgtRef GetRef();    // 0x5bd860
    Sub* SelectSub();   // 0x5bd820
};
struct Weapon { char pad0[0x548]; unsigned flags; };
struct Owner {
    char pad0[0x169];
    bool b169;          // +0x169
    char pad16a[0x178 - 0x16a];
    int f178;           // +0x178
    char pad17c[0x254 - 0x17c];
    Weapon* weapon;     // +0x254
    char pad258[0x280 - 0x258];
    Range range;        // +0x280
    char pad288[0x2a0 - 0x288];
    bool b2a0;          // +0x2a0
    char pad2a1[0x31f - 0x2a1];
    bool b31f;          // +0x31f
    char pad320;
    bool b321;          // +0x321
    char pad322[0x434 - 0x322];
    int f434;           // +0x434
    char pad438[0x44e - 0x438];
    bool b44e;          // +0x44e
    bool Fn804220(int x);   // 0x804220
    Range GetRange() const { return range; }
};
struct Node { bool GetFlagByType(int t); };   // 0x594550
struct Graph { char pad0[0x3c0]; Node* node; };
extern Graph* g_graph;       // 0x1279d80
struct World {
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
    virtual void v055();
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
    virtual bool IsRunning();
};
extern World* g_world;       // 0x127905c
struct Val {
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
    virtual float Value();
};
struct Cnt { char pad0[0xc]; int n; };
extern int g_valKey;         // 0x1959578
extern const float g_eight;  // 0xf0dc34
extern const float g_minF;   // 0xf1b2c8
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
    virtual void v055();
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
    virtual Ent* Target(int n);
    char pad4[0x184 - 4];
    Cnt* cnt;           // +0x184
    char pad188[0x1d8 - 0x188];
    Owner* owner;       // +0x1d8
    bool CountWithin(Ent* e, float r, int n);   // 0x5c0470
    Val* FindVal(int key);                      // 0x5c7b50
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
struct Bot_Fire {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x28 - 0x24];
    bool b28;           // +0x28
    char pad29[0x2c - 0x29];
    float f2c;          // +0x2c
    bool Fn81b8f0();    // 0x81b8f0
    float vf3B();
};

// FUNCTION: 0081b9a0
float Bot_Fire::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    Ent* t = o->Target(1);
    if (!g_world->IsRunning())
        return 0.0f;
    Owner* ow = o->owner;
    if (ow->f434 != 0 && !Fn81b8f0())
        return 0.0f;
    if (!t)
        return 0.0f;
    if ((t->b148 || t->i46c == 6) && t->i468 < 9) {
        Owner* w = o->owner;
        if (g_graph->node->GetFlagByType(w->f178) && t->b492 && o->cnt->n >= 1 && w->b169 && w->Fn804220(0)) {
            if (w->b31f && !(w->GetRange().a * w->GetRange().a < t->f32c))
                return 0.0f;
            if ((t->Fn5ce750() && t->Fn5ce760()) || t->i46c == 6 ||
                (ow->b321 && t->f460 > 0.7f && b28 && !ow->b2a0) || ow->b44e) {
                Dist* x = t->GetRef().Get();
                if (!(x->d < (float)(o->owner->GetRange().b * 2.0)))
                    return 0.0f;
                if (!t->b4d6) {
                    Val* v = o->FindVal(g_valKey);
                    if (v && v->Value() != 0.0f)
                        return 0.0f;
                }
                Weapon* wp = ow->weapon;
                if (wp && (wp->flags & 0x10) && o->CountWithin(t, g_eight, 1))
                    return 0.0f;
                Sub* sb = t->SelectSub();
                volatile float f = f2c;
                return o->ScaleIfActive(this, f, &sb->pos);
            }
        }
    }
    return 0.0f;
}
}
