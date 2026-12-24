// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to resurrect a team mate: by distance, difficulty, its own health and danger nearby.
// NAME: sr::Bot_Resurrection::GetDesire
// noalias on NearestTargetInRadius (gets &special, returns via sret) fixed the ebx/ebp swap and the special=false store.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

extern const float k_SearchRadius;   // 0xf50978 (120)
extern const float k_Three;          // 0xf1e368
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    float Length() const;                                   // 0x4a9050
    bool operator==(const Vec3& o) const;                   // 0x520de0
    bool operator!=(const Vec3& o) const;                   // 0x5a3ec0
    bool NearEqual(const Vec3& o, const Vec3& eps) const;   // 0x4a8f40
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);      // 0x5cd7d0
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);   // 0x5cd700
__declspec(noalias) const Vec3& Vec3_GetFloatMaxStatic();   // 0x5a3f30
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Area {
    Vec3 Front();               // 0x59e740
    Vec3 ComputeMaxExtent();    // 0x59ee80
};
struct Refresher { void Refresh(); };   // 0x71eb40
struct AreaManager {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    V4(j0) V4(j1) V4(j2) V4(j3) V4(j4) virtual void k0(); virtual void k1(); virtual void k2();
    virtual Refresher* Get97(int);          // +0x25c
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5();
    virtual Area* Lookup(const unsigned& id);   // +0x278
};
extern AreaManager* g_areaManager;      // 0x127905c
struct Tuning {
    V16(a) V16(b) virtual void d0(); virtual void d1(); virtual void d2();
    virtual float Get(int k, const unsigned& id);   // +0x8c
};
extern Tuning* g_tuning;                // 0x1277b7c
struct Entry { int Classify(const unsigned& id); };   // 0x59de80
struct EntryFinder { Entry* Find(const Vec3* p, float r, int k); };   // 0x58ceb0
extern EntryFinder* g_entryFinder;      // 0x1279348
struct Leader {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    virtual bool Active();                                  // +0x200
    virtual void Locate(Vec3* out, int* x, bool* found);    // +0x204
};
struct LeaderRef { Leader* Get(); };   // 0x5988c0
struct Owner {
    char pad_0[0x138];
    float health;
    char pad_13c[0x1e4 - 0x13c];
    bool b1e4;
    char pad_1e5[0x1e9 - 0x1e5];
    bool b1e9;
    char pad_1ea[0x204 - 0x1ea];
    int i204;
};
struct Status {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
};
struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(e4) virtual void e5();
    virtual const unsigned& GetId();        // +0x154
    V16(f)
    virtual LeaderRef* GetLeader();         // +0x198
    V4(h0) V4(h1) V4(h2)
    virtual Transform* GetTransform();      // +0x1cc
    char pad_8[0x30 - 8];
    double time;
    char pad_38[0x180 - 0x38];
    Status* status;
    char pad_184[0x1d8 - 0x184];
    Owner* owner;
    bool CanUseActionSlot(int k);           // 0x770e20
    float ScaleIfActive(void*, float, const Vec3&);   // 0x774780
};
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Bot_Resurrection {
    char pad_0[0x20];
    unsigned handle;
    char pad_24[4];
    bool b28;
    float f2c;
    char pad_30[0x10];
    Vec3 dest;
    char pad_4c[4];
    double t50;
    __declspec(noalias) Vec3 NearestTargetInRadius(const Vec3& center, float radius, bool& special, float weight);   // 0x816830
    float vf3B();
};

// FUNCTION: 00816c00
float Bot_Resurrection::vf3B() {
    Actor* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Owner* owner = o->owner;
    if (!o->CanUseActionSlot(6) || o->owner->b1e9 || (o->owner->health < 20.0f && o->status->Check(k_Three))) return 0;
    o->owner->i204 = 4;
    if (t50 + 5.0 > o->time) return 0;
    if (owner->b1e4) {
        AreaManager* m = g_areaManager;
        m->Get97(0)->Refresh();
        Area* area = m->Lookup(o->GetId());
        if (area) {
            Vec3 front = area->Front();
            Transform* t = o->GetTransform();
            float d = Vec3_DistanceAbsY(t->pos, front) - area->ComputeMaxExtent().Length();
            if (d < 30.0f) return 0;
        }
    }
    Tuning* tu = g_tuning;
    float weight = tu->Get(0x15, o->GetId());
    bool special = false;
    Vec3 pos = o->GetTransform()->pos;
    Vec3 target = NearestTargetInRadius(pos, k_SearchRadius, special, weight);
    if (b28) {
        if (target == Vec3_GetFloatMaxStatic()) return 0;
    }
    if (b28) {
        Vec3 one(1.0f, 1.0f, 1.0f);
        if (!target.NearEqual(dest, one)) return 0;
    }
    if (!(target != Vec3_GetFloatMaxStatic())) return 0;
    Vec3 p0 = pos;
    Vec3 t2(target.x, target.y * 2.0, target.z);
    pos.y *= 2.0;
    Vec3 diff(p0.x - t2.x, p0.y - t2.y, p0.z - t2.z);
    float dist = diff.Length();
    if (!special) {
        weight = 1.0f;
        Leader* l = o->GetLeader()->Get();
        if (l && l->Active()) {
            Vec3 lp;
            int x;
            bool found;
            l->Locate(&lp, &x, &found);
            if (!found) weight = 1.5f;
            else if (lp == Vec3_GetFloatMaxStatic() || Dist_WeightedSquared(&lp, &target) < 400.0) weight = 0.8f;
            else weight = 0.5f;
        }
    }
    if (dist >= 0.0f && weight * 60.0 > dist) {
        Entry* targetEntry = g_entryFinder->Find(&target, 0.0f, 0);
        Entry* currentEntry = g_entryFinder->Find(&pos, 0.0f, 0);
        if (targetEntry) {
            int classification = targetEntry->Classify(o->GetId());
            if (classification == 0) {
                if (!special) {
                    if (targetEntry != currentEntry && dist > 10.0f) return 0;
                    dist = dist * 10.0;
                }
            } else if (classification == 3) {
                dist = dist / 10.0;
            }
        }
        if (special) dist *= 0.25;
        if (dist < 10.0f) dist = -500.0f;
        else if (b28) dist *= 0.25;
        return o->ScaleIfActive(this, (f2c - dist * 10.0) * weight, target);
    }
    return 0;
}
}
