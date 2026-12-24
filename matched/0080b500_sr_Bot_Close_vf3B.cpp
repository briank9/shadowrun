// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to run up to its target: by its weapon, the health of both, the distance and whether it guards something.
// NAME: sr::Bot_Close::GetDesire
namespace sr {
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
#define V80(a) V10(a##0) V10(a##1) V10(a##2) V10(a##3) V10(a##4) V10(a##5) V10(a##6) V10(a##7)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const;
};
struct Frame { char pad[0x24]; Vec3 position; };
struct Buffer { float GetCachedLength(); };
struct Target {
    V10(v0)
    virtual bool IsActive();
    char pad4[0x32c - 4];
    float distanceSquared;
    char pad330[0x460 - 0x330];
    float charge;
    int f464, state;
    char pad46c[0x4e0 - 0x46c];
    float value, maximum;
    float Ratio() const { return (float)((double)value / maximum); }
    bool GetFlag443();
    Buffer* SelectActiveBuffer();
    Frame* GetFrame();
};
struct Profile { char pad[0x548]; unsigned char flags; };
struct Range { float min, max; };
struct Actor {
    char pad0[0x138];
    float value, maximum;
    char pad140[0x1e3 - 0x140];
    bool b1e3;
    char pad1e4[4];
    bool b1e8;
    char pad1e9[0x254 - 0x1e9];
    Profile* profile;
    char pad258[0x280 - 0x258];
    Range range;
    char pad288[0x31f - 0x288];
    bool hasRange;
    Range GetRange() const { return range; }
};
struct Related { char pad[0x388]; int type; };
struct Link { Related* Resolve(); };
struct Area { Vec3 Center(); Vec3 Extent(); };
double DistanceAbsY(const Vec3& a, const Vec3& b);
struct World {
    V80(w) V10(w8) V10(w9) V10(wa) V10(wb) V10(wc) V10(wd) V10(we)
    virtual void wf0(); virtual void wf1(); virtual void wf2(); virtual void wf3();
    virtual void wf4(); virtual void wf5(); virtual void wf6(); virtual void wf7();
    virtual Area* Lookup(unsigned id);
};
extern World* g_world;
inline World* GetWorld() { return g_world; }
#pragma pack(push, 4)
struct Obj {
    V80(v)
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual unsigned GetId();
    V10(va) V10(vb)
    virtual void vf106(); virtual void vf107(); virtual void vf108(); virtual void vf109();
    virtual void vf110(); virtual void vf111(); virtual void vf112(); virtual void vf113(); virtual void vf114();
    virtual Frame* GetFrame();
    V10(vc) V10(vd) V10(ve)
    virtual void vf146();
    virtual Target* GetTarget(int);
    V10(vf)
    virtual void vf158(); virtual void vf159(); virtual void vf160();
    virtual Link* GetLink();
    int pad4[11];
    double now;
    char pad38[0x1d8 - 0x38];
    Actor* actor;
    bool GetNestedFlag16A();
    bool HasPendingEntries();
    float ScaleIfActive(void* who, float score, const Vec3& position);
};
#pragma pack(pop)
#undef V80
#undef V10

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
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

struct Bot_Close {
    char pad[0x20];
    unsigned handle;
    char pad24[8];
    float weight;
    char pad30[0x20];
    float last;
    float vf3B();
};

// FUNCTION: 0080b500
float Bot_Close::vf3B()
{
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Target* target = obj->GetTarget(1);
    double scale = 1.0;
    if (!target || last + 5.0 > obj->now) return 0.0f;
    if (!obj->actor->b1e8) {
        if (obj->GetNestedFlag16A() && !target->IsActive()) {
            if (!obj->actor->hasRange ||
                target->distanceSquared > (double)obj->actor->GetRange().min * obj->actor->GetRange().min)
                return 0.0f;
        }
        if (obj->GetNestedFlag16A() && !target->IsActive()) {
            if (target->Ratio() > 0.5f && (double)obj->actor->value / obj->actor->maximum < 0.5)
                return 0.0f;
            if (obj->actor->profile->flags & 8) return 0.0f;
        }
    }
    if (obj->actor->b1e3) {
        Area* area = GetWorld()->Lookup(obj->GetId());
        if (area) {
            Vec3 center = area->Center();
            Frame* frame = obj->GetFrame();
            double distance = DistanceAbsY(frame->position, center);
            if ((float)(distance - area->Extent().Length()) < 30.0f) return 0.0f;
        }
    }
    if (target->IsActive() && obj->HasPendingEntries() && !obj->actor->b1e8 &&
        target->GetFlag443() && target->distanceSquared < 4.0f) return 0.0f;

    if (target->Ratio() < 0.35f || (target->IsActive() && target->distanceSquared < 400.0)) {
        scale = 2.0;
        if (target->IsActive() && obj->GetLink()->Resolve() && obj->GetLink()->Resolve()->type == 4)
            scale = 4.0;
    }
    if (obj->actor->b1e3 || (target->IsActive() && target->distanceSquared > 900.0))
        scale *= 0.75;
    if (target->state <= 1 && target->charge > 0.6f) {
        float length = target->SelectActiveBuffer()->GetCachedLength();
        Vec3 position = target->GetFrame()->position;
        double base = weight;
        if (length < 5.0f)
            return obj->ScaleIfActive(this, (float)(base * scale), position);
        return obj->ScaleIfActive(this, (float)(((100.0 - length) / 100.0) * base * scale), position);
    }
    return 0.0f;
}
}
