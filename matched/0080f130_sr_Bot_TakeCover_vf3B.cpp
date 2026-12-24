// STATUS: MATCH
// DOES: [AI] Scores the bot behaviour "take cover": returns its weight when the bot is hurt, threatened or outgunned and not near an objective area, else 0.
// NOTE: the health ratio is a small float class built from a double; a plain float spills as a qword, a volatile float moves the third area distance to another slot.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

extern const float k_Fifteen;        // 0xf109cc
extern const float k_Four;           // 0xf1e378
extern const float k_Five;           // 0xf0df28
extern const float k_Three;          // 0xf1e368
struct Vec3 {
    float x, y, z;
    float Length() const;                                   // 0x4a9050
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);      // 0x5cd7d0
__declspec(noalias) const Vec3& Vec3_GetFloatMaxStatic();   // 0x5a3f30
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Area {
    Vec3 Front();               // 0x59e740
    Vec3 ComputeMaxExtent();    // 0x59ee80
};
struct Ratio { float value; Ratio(double v) : value((float)v) {} operator float() const { return value; } };
struct Refresher { void Refresh(); };   // 0x71eb40
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
extern ClassInfo* g_class;
struct AreaManager {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    V4(j0) V4(j1) V4(j2) V4(j3) V4(j4) virtual void k0(); virtual void k1(); virtual void k2();
    virtual Refresher* Get97(int);          // +0x25c
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5();
    virtual Area* Lookup(const unsigned& id);   // +0x278
    int pad04;
    ClassInfo* type;
};
extern AreaManager* g_areaManager;      // 0x127905c
struct Tuning {
    V16(a) V16(b) virtual void d0(); virtual void d1(); virtual void d2();
    virtual float Get(int k, const unsigned& id);   // +0x8c
};
extern Tuning* g_tuning;                // 0x1277b7c
struct Owner {
    char pad0[0x138];
    float health, maxHealth;
    char pad140[0x178 - 0x140];
    int mode;
    char pad17c[3];
    bool flag17f;
    char pad180[0x1e3 - 0x180];
    bool flag1e3;
    char pad1e4;
    bool flag1e5;
    char pad1e6[3];
    bool flag1e9;
    char pad1ea[0x1f4 - 0x1ea];
    float time1f4;
    char pad1f8[0x298 - 0x1f8];
    float time298;
    bool flag29c;
    char pad29d[0x321 - 0x29d];
    bool flag321;
    float GetFactor();                     // 0x5f5f20
};
struct TargetInfo { Vec3 pos; float distanceSq; };
struct Target {
    V4(a) V4(b) virtual void c(); virtual void d();
    virtual bool Valid();
    char pad04[0x144 - 4];
    unsigned id;
    bool Flag443();                        // 0x5ce760
    TargetInfo* Info();                    // 0x5bd860
};
struct Threat {
    V4(a)
    virtual bool Valid();
    char pad04[0x32c - 4];
    float distanceSq;
    char pad330[0x440 - 0x330];
    bool flag440;
    char pad441[0x4e0 - 0x441];
    float health, maxHealth;
};
struct Status {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
    virtual bool CheckRange(float, float);
    virtual Threat* Current();
    virtual void v6();
    virtual int Count();
    bool Query(const Vec3&, int, bool*);   // 0x5f6900
};
struct Goal { char pad[0x14]; Vec3 pos; };
struct Path {
    bool Valid();                          // 0x5f0500
    Goal* GetGoal();                       // 0x5eff70
};
struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(e4) virtual void e5();
    virtual const unsigned& GetId();        // +0x154
    V16(f) V4(g0) V4(g1) V4(g2) virtual void g3();
    virtual Transform* GetTransform();      // +0x1cc
    V16(h) V16(i)
    virtual Threat* GetThreat();            // +0x250
    virtual void v95();
    virtual Target* GetTarget();            // +0x258
    char pad_8[0x30 - 8];
    double time;
    char pad_38[0x180 - 0x38];
    Status* status;
    char pad_184[0x1d8 - 0x184];
    Owner* owner;
    bool TestRange(int, float, int);         // 0x5c0470
    Path* GetPath();                         // 0x5bdcd0
    bool CheckA();                           // 0x770150
    bool CheckB();                           // 0x770160
    float ScaleIfActive(void*, float, const Vec3&); // 0x774780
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

struct Team {
    unsigned id;
    void Set(unsigned);                    // 0x4e8df0
};
struct Time { double value; Time(double v) : value(v) {} };
struct Timer { bool Check(const Time&, float); }; // 0x5a4070
struct Bot_TakeCover {
    char pad0[0x20];
    unsigned handle;
    char pad24[4];
    bool active;
    float weight;
    char pad30[0x10];
    float threshold, factor;
    int pad48;
    Timer timer;
    char pad4d[0x8c - 0x4d];
    float maxDuration, minDuration, cooldown;
    int pad98;
    float lastTime;
    double startTime, endTime;
    __forceinline float Score(Actor* o) {
        float score = weight;
        return o->ScaleIfActive(this, score, Vec3_GetFloatMaxStatic());
    }
    float vf3B();
};

// FUNCTION: 0080f130
float Bot_TakeCover::vf3B()
{
    Actor* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Owner* owner = o->owner;
    Target* target = o->GetTarget();
    if (lastTime + 5.0 > o->time) return 0.0f;
    if (active && owner->flag1e5) return weight;
    if (target && target->Valid() && target->Flag443()) {
        Area* area = g_areaManager->Lookup(target->id);
        if (area) {
            Vec3 pos = area->Front();
            Transform* t = o->GetTransform();
            if (Vec3_DistanceAbsY(t->pos, pos) - area->ComputeMaxExtent().Length() < 30.0)
                return 0.0f;
        }
    }
    if (owner->flag1e3) {
        AreaManager* mgr = g_areaManager;
        Area* area = mgr->Lookup(o->GetId());
        if (area) {
            Vec3 pos = area->Front();
            Transform* t = o->GetTransform();
            float d = Vec3_DistanceAbsY(t->pos, pos) - area->ComputeMaxExtent().Length();
            if (d < 30.0) return 0.0f;
        }
        if (mgr->type->IsAncestorOf(g_class)) {
            Team team;
            team.Set(o->GetId() == 0);
            Area* other = mgr->Lookup(team.id);
            if (other) {
                Vec3 pos = other->Front();
                Transform* t = o->GetTransform();
                float d = Vec3_DistanceAbsY(t->pos, pos) - other->ComputeMaxExtent().Length();
                if (d < 30.0) return 0.0f;
            }
        }
    }
    if (owner->flag1e3 && owner->time1f4 + 3.0 > o->time) return 0.0f;
    if (target) {
        if (owner->flag321 && owner->time298 + 1.0 > o->time) return 0.0f;
        if (owner->flag29c && target->Info()->distanceSq < 36.0f) return 0.0f;
        if (target->Info()->distanceSq < 36.0f && owner->flag1e9 && !owner->flag17f &&
            !o->TestRange(0, k_Fifteen, 1)) return 0.0f;
    }
    bool local = false;
    bool goal = false;
    Transform* transform = o->GetTransform();
    Status* status = o->status;
    bool found = status->Query(transform->pos, 3, &local);
    if (!found && o->GetPath()->Valid()) {
        Goal* next = o->GetPath()->GetGoal();
        Status* other = o->status;
        found = other->Query(next->pos, 6, &goal);
    }
    if (found) {
        if (local || goal) return Score(o);
        Tuning* tu = g_tuning;
        if (timer.Check(Time(o->time), tu->Get(12, o->GetId()))) return Score(o);
    }
    if (active) {
        if (o->time - startTime > maxDuration && !o->status->Check(k_Four)) return 0.0f;
        if (o->time - startTime < minDuration) return Score(o);
    } else if (!o->status->Check(k_Four) && o->time - endTime < cooldown) {
        return 0.0f;
    }
    if (o->status->CheckRange(factor * owner->maxHealth, k_Five) && o->status->Check(k_Five))
        return Score(o);
    if (owner->health / owner->maxHealth < threshold && o->status->Check(k_Fifteen))
        return Score(o);
    if (active) {
        Tuning* tu = g_tuning;
        if (timer.Check(Time(o->time), tu->Get(12, o->GetId())) && o->status->Check(k_Five))
            return Score(o);
    }
    {
        Threat* enemy = o->GetThreat();
        if (enemy) {
            if (enemy->Valid() && enemy->distanceSq < 400.0 && enemy->flag440 && o->owner->mode != 3)
                return Score(o);
            if (o->status->Check(k_Three)) {
                if (o->CheckA() && !o->CheckB()) return Score(o);
                if (o->status->Current() != enemy && !owner->flag1e3) return Score(o);
                Owner* current = o->owner;
                Ratio ratio(enemy->health / enemy->maxHealth);
                if (ratio > current->GetFactor() * 1.5 && enemy->flag440 && !owner->flag1e3)
                    return Score(o);
            }
        }
    }
    if (o->status->Count() <= 1) return 0.0f;
    return Score(o);
}
}
