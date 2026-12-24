// STATUS: MATCH
// DOES: [AI] Per-frame update of looking around: looks at a given point, along its way, to where a known enemy may appear, or in random directions.
// NAME: sr::State_Look::Update
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& Copy(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3& Difference(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; return *this; }
    float LengthSquared() const;
    bool operator==(const Vec3&) const;
    __declspec(noinline) bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
    bool WithinExtent(const Vec3&, const Vec3&) const;
    static const Vec3& Invalid();
    static const Vec3& Zero();
    static const Vec3& Epsilon();
};
struct __declspec(align(16)) Transform { float basis[9]; Vec3 position; };
struct Table { bool Check(int); };
struct Actor {
    char pad[0x144];
    Table table;
    char pad145[0x446 - 0x145];
    bool disabled;
    Transform* GetCenter();
};
struct Holder { Vec3& GetAngles(Vec3&); };
struct Focus { char pad[0x320]; Holder holder; };
struct Attention {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual bool Recent(float);
    virtual void a4();
    virtual Focus* GetFocus();
};
struct Animation {
    char pad[0x14c];
    float height;
    char pad150[0x17c - 0x150];
    bool busy;
    char pad17d[0x450 - 0x17d];
    Vec3 goal;
};
struct Unit {
    V64(a) V16(b) V4(c) virtual void d0();
    virtual int GetKey();
    V16(e) V4(f) V4(g) V4(h) virtual void i0();
    virtual Transform* GetCenter();
    V16(j) V16(k) virtual void l0();
    virtual Actor* GetActor(int);
    char pad4[0x7c - 4];
    Vec3 position;
    char pad88[0x180 - 0x88];
    Attention* attention;
    char pad184[0x1d8 - 0x184];
    Animation* anim;
    char pad1dc[0x218 - 0x1dc];
    Vec3 target;
    float weight;
    bool CanTriggerByMode(int);
    bool CheckDistanceThreshold(Vec3&);
    void* volatile* GetTarget();
    float Elapsed();
};
struct Handle { unsigned value; Unit* Lookup(); };
struct Object {
    V16(a) V16(b) virtual void c0(); virtual void c1(); virtual void c2();
    virtual Transform GetTransform();
};
struct ObjectHandle { Object* Get(); };
struct World {
    V64(a) V64(b) V16(c) V4(d) virtual void e0(); virtual void e1(); virtual void e2();
    virtual ObjectHandle* At(int);
    virtual void f0();
    virtual Object* First();
};
extern World* g_world;
struct Mode { char pad[0x164]; int value; };
struct Bounds;
extern Bounds g_bounds;
struct Track {
    int field0;
    Vec3 start, end;
    char pad1c[0x28 - 0x1c];
    Mode* mode;
    // Model the endpoint copies from 00bd3630 so the compiler sees which
    // vector arguments can escape through the search.
    bool BeginSearch(Unit*, const Vec3&, Vec3, const Bounds&);
    __declspec(noinline) void Begin(Unit* u, const Vec3& from, const Vec3& to, const Bounds& bounds) {
        if (BeginSearch(u, from, to, bounds)) {
            end.Copy(to);
            start.Copy(from);
        }
    }
    void ComputeDirection(const Vec3&, Vec3&);
};
namespace gaia {
struct State_nullLower {
    V16(a) V16(b) V16(c) V4(d) V4(e) virtual void f0();
    virtual int GetMode();
    char pad[0x20 - 4];
    Handle handle;
    int pad24;
    bool enabled;
    char pad29[0x40 - 0x29];
    void vf32();
};
}
namespace sr {
struct State_Look : gaia::State_nullLower {
    float timer, delay;
    char pad48[0xac - 0x48];
    Track track;
    void CopyPosition(const Vec3&);
    void TryStartAction();
    bool vf32();
};
}

// FUNCTION: 00805560
bool sr::State_Look::vf32() {
    gaia::State_nullLower::vf32();
    if (!enabled) return true;
    struct LookVectors {
        Vec3 originDelta, centerDelta, pointDelta, goalDelta;
        Vec3 actorDir, goalDir, nearPoint, angles;
    } v;
    Vec3 point, goal;
    Unit* u = handle.Lookup();
    if (u->CanTriggerByMode(GetMode())) {
        point = u->position;
        u->target.Copy(point);
        u->weight = 0.5f;
    }
    if (u->CheckDistanceThreshold(v.nearPoint)) {
        CopyPosition(v.nearPoint);
        return true;
    }
    if (u->anim->busy) return true;
    if (!*u->GetTarget()) {
        Vec3 center, origin;
        center.Copy(u->GetCenter()->position);
        origin.Copy(center);
        origin.y -= u->anim->height;
        Actor* a = u->GetActor(0);
        if (a && a->table.Check(u->GetKey()) && !a->disabled) {
            point.Copy(a->GetCenter()->position);
            if (track.start == Vec3::Invalid() ||
                v.centerDelta.Difference(track.start, center).LengthSquared() > 16.0f ||
                v.pointDelta.Difference(track.end, point).LengthSquared() > 16.0f)
                track.Begin(u, origin, point, g_bounds);
            if (track.mode->value == 2) {
                track.ComputeDirection(center, v.actorDir);
                if (!v.actorDir.WithinExtent(Vec3::Zero(), Vec3::Epsilon()))
                    CopyPosition(v.actorDir);
            }
        } else if (u->attention->Recent(3.0f)) {
            Focus* focus = u->attention->GetFocus();
            if (focus)
                CopyPosition(focus->holder.GetAngles(v.angles));
        } else {
            World* world = g_world;
            Object* object = world->First();
            if (object) object = world->At(0)->Get();
            goal.Copy(u->anim->goal);
            if (object)
                goal.Copy(object->GetTransform().position);
            if (goal != Vec3::Invalid()) {
                if (track.start == Vec3::Invalid() ||
                    v.originDelta.Difference(track.start, origin).LengthSquared() > 16.0f ||
                    v.goalDelta.Difference(track.end, goal).LengthSquared() > 16.0f)
                    track.Begin(u, origin, goal, g_bounds);
                if (track.mode->value == 2) {
                    track.ComputeDirection(center, v.goalDir);
                    if (!v.goalDir.WithinExtent(Vec3::Zero(), Vec3::Epsilon()))
                        CopyPosition(v.goalDir);
                }
            }
        }
    }
    if (timer > delay) {
        TryStartAction();
        return true;
    }
    timer += u->Elapsed();
    return true;
}
