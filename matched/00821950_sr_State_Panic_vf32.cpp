// STATUS: MATCH
// DOES: [AI] Per-frame update of a panicking character that runs away, hides or cowers.
// NAME: sr::State_Panic::Update
struct Vec3 {
    float x, y, z;
    Vec3() {}
    bool Within(const Vec3& center, const Vec3& ext) const; // 0x5be750
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const;                        // 0x4a9050
};
struct Body { char pad_0[0x14]; Vec3 pos; };
struct Move {
    volatile int busyId;                         // +0
    char pad4[0x60 - 4];
    Vec3 direction;
    bool IsBusy();                               // 0x5f0500
    Body* GetBody();                             // 0x5eff70
};
struct Range { char pad[0xc]; float sq; };
struct Spot { char pad_0[0x24]; Vec3 pos; };
struct TargetTable { bool Check(int id); };     // 0x4e9f30
struct Target {
    char pad_0[0x144];
    TargetTable table;
    char pad145[0x16c-0x145];
    unsigned short key;
    char pad16e[0x440 - 0x16e];
    bool b440;
    char pad_441[0x470 - 0x441];
    Vec3 offset;
    char pad47c[0x4d6 - 0x47c];
    bool b4d6;
    bool Valid();                                // 0x5ce750
    Range* GetRange();                           // 0x5bd860
    Spot* GetSpot();                             // 0x5bd820
};
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Controller {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
    virtual void v4();
    virtual Target* GetTarget();
};
struct StateM { void SetBit(unsigned bit); };    // 0x5f7760
struct Area { bool Test(Vec3* p, float radius); }; // 0x59fd60
struct Flags {
    char pad_0[0x14c];
    float f14c;
    char pad_150[0x173 - 0x150];
    bool b173;
    char pad_174[0x178 - 0x174];
    int f178;
    char pad_17c[0x1d8 - 0x17c];
    void Set(int, int, int, float, float);        // 0x952c10
    int n1d8;
};
#define SLOT4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
#pragma pack(push, 4)
struct Actor {
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual int V154();                          // 85
    SLOT16(v86) SLOT4(v102) SLOT4(v106) SLOT4(v110) virtual void v114();
    virtual Transform* Current();                // 115
    SLOT4(v116) virtual void v120(); virtual void v121();
    virtual void SetOrient(Vec3* v);             // 122
    SLOT4(v123) SLOT4(v127) SLOT4(v131)
    virtual void v135(); virtual void v136();
    virtual void v137();
    virtual void SetSpeed(float s, int mode);    // 138
    SLOT4(v139) SLOT4(v143)
    virtual Target* GetTarget(int);              // 147
    virtual Target* GetCover();                  // 148
    char pad4[0x30 - 4];
    double time;                                 // +0x30
    char pad38[0x180 - 0x38];
    Controller* controller;                      // +0x180
    StateM* sm;                                  // +0x184
    char pad188[0x1d8 - 0x188];
    Flags* flags;                                // +0x1d8
    Move* GetMove();                             // 0x5bdcd0
    bool Approach(Vec3* p, Target* t, int k);    // 0x7759d0
    bool TakeCover(Vec3* p, int k);              // 0x7748d0
    Area* GetArea();                             // 0x5c5730
};
#pragma pack(pop)
#undef SLOT16
#undef SLOT4

__forceinline bool CheckArea(Actor* act, Transform* frame) {
    return act->GetArea()->Test(&frame->pos, 0.0f);
}
struct Nav {
    bool Check(Body* b, Vec3* p, int k);         // 0x595390
    bool Find(Vec3* out, Vec3* p, int f, int k); // 0x595b40
};
struct World { char pad_0[0x3c0]; Nav** nav; };
extern World* g_world;                           // 0x1279d80

struct Tbl {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();
    virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
    virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17();
    virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29();
    virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34();
    virtual float Get(int k, int v);             // +0x8c
};
extern Tbl* g_tbl;                               // 0x1277b7c

struct Chance {
    float prob, interval, last;
    bool cached;
    void Reset(double time) { cached = false; last = (float)time; }
    bool Check(const float& time, float scale);  // 0xbc24f0
};
struct Hnd { unsigned h; Actor* Get(); };        // 0x598870
struct StateBase { void vf32(); };               // 0x5b7db0

struct Euler {
    float a, b, c;
    void FromMatrix(Transform* m);                // 0x5cd520
};
struct Track {
    char data[0x28];
    void Begin(Actor*, Vec3*, Vec3*, Vec3*);      // 0xbd3630
    void Direction(Vec3*, Vec3*);                 // 0xbd32f0
};
struct TrackInfo { char pad[0x164]; int mode; };
extern const float g_zero, g_epsilon;
inline const Vec3& Zero() {
    static Vec3 v(g_zero, g_zero, g_zero);
    return v;
}
inline const Vec3& Epsilon() {
    static Vec3 v(g_epsilon, g_epsilon, g_epsilon);
    return v;
}

namespace sr {
struct State_Panic : StateBase {
    char pad[0x20];
    Hnd handle;
    char pad24[4];
    bool active;
    char pad29[0x30 - 0x29];
    float speed;
    char pad34[0x48 - 0x34];
    double start;
    char pad50[8];
    float minDist, maxDist;
    Chance chance, chance70, chance80;
    int state;
    unsigned short key;
    bool b96;
    char inited;
    bool done, b99, cowering, b9b, b9c;
    char pad9d[3];
    int count;
    char padA4[0xb0 - 0xa4];
    double duration;
    char padB8[8];
    Track track;
    TrackInfo* info;
    void Initialize();                            // 0x821450
    void InitFromYaw();                           // 0x821290
    bool vf32();
};

// FUNCTION: 00821950
bool State_Panic::vf32() {
    StateBase::vf32();
    if (!active) return true;
    Actor* act = handle.Get();
    Euler e;
    e.FromMatrix(act->Current());
    Vec3 facing(e.a, e.b, 1.0f);
    Flags* fl = act->flags;
    if (fl->n1d8 > 2) return true;
    Target* t = act->GetCover();
    if (b99 && ((act->controller->Check(0.5f) && inited == 1) ||
                (inited && t && t->Valid())))
        done = true;

    if (act->GetMove()->busyId == 0) {
        b9b = false;
        if (act->controller->Check(1.5f)) {
            Target* current = act->controller->GetTarget();
            if (current) key = current->key;
            Initialize();
            goto finish;
        } else if (b9c || (act->GetArea() && !CheckArea(act, act->Current()))) {
            Initialize();
        } else if (t && t->key != key && t->table.Check(act->V154()) && t->Valid()) {
            if (count > 2) done = true;
            key = t->key;
            Initialize();
        } else if (!key) {
            InitFromYaw();
        } else if (!t || !t->Valid()) {
            InitFromYaw();
        } else {
            if (count > 2) done = true;
            Initialize();
        }
    } else {
        start = act->time;
        if (!b9b && t && t->table.Check(act->V154()) && t->b440 &&
            act->GetMove()->IsBusy() && fl->n1d8 <= 2 &&
            chance.Check((float)act->time, 1.0f) && !t->b4d6 && act->GetMove()->IsBusy()) {
            Vec3 a = act->GetMove()->GetBody()->pos;
            a.y = act->flags->f14c + a.y;
            Vec3 b = act->Current()->pos;
            float dist = (a - b).Length();
            if (dist >= minDist && dist < maxDist && t->GetRange()->sq > 36.0f) {
                Vec3 point = t->GetSpot()->pos;
                Nav* nav = *g_world->nav;
                if (nav->Check(act->GetMove()->GetBody(), &point, 0)) {
                    if (b96 && act->Approach(&a, t, 0)) {
                        b9b = true;
                    } else {
                        World* w = g_world;
                        Flags* f = act->flags;
                        Nav* n = *w->nav;
                        if (n->Find(&b, &a, f->f178, 0))
                            b9b = act->TakeCover(&a, 4);
                    }
                }
            }
        }
    }
finish:
    int id = act->V154();
    float s = g_tbl->Get(3, id) * speed;
    act->SetSpeed(s, 0);
    const Vec3& eps = Epsilon();
    const Vec3& zero = Zero();
    Move* move = act->GetMove();
    if (!move->direction.Within(zero, eps)) {
        Vec3* dir = &act->GetMove()->direction;
        act->SetOrient(dir);
    } else if (!inited)
        act->SetOrient(&facing);
    double elapsed = act->time - start;
    if (inited) {
        if (cowering && chance80.Check((float)act->time, 1.0f)) {
            chance80.Reset(act->time);
            if (act->flags->n1d8 == 1)
                act->flags->Set(9, 0, 1, 1.0f, 1.0f);
        }
        if (elapsed > duration) {
            done = true;
            return true;
        }
        if (!cowering && elapsed > 1.0) {
            act->flags->Set(6, 7, 1, 1.0f, 1.0f);
            cowering = true;
            return true;
        }
        if (t) {
            Transform* frame = act->Current();
            Spot* spot = t->GetSpot();
            if (info->mode == 3)
                track.Begin(act, &frame->pos, &spot->pos, &t->offset);
            if (info->mode == 2) {
                Vec3 dir;
                track.Direction(&frame->pos, &dir);
                act->SetOrient(&dir);
            }
        }
    } else if (!act->GetMove()->IsBusy() && elapsed > 2.0) {
        done = true;
        act->sm->SetBit(0x10);
    }
    return true;
}
}
