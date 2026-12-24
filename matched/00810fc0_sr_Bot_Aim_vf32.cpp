// STATUS: MATCH
// DOES: [AI] Per-frame update of where a bot looks: at a given point, along its way, at its target or at where a hidden enemy may appear.
// NAME: sr::Bot_Aim::Update
struct Pod3 { float x, y, z; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Pod3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    static __declspec(noinline) const Vec3& MaxValue() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }  // 0x5a3f30
    static const Vec3& Zero();                     // 0x5be6d0
    static const Vec3& Epsilon();                  // 0x5be710
    bool Within(const Vec3&, const Vec3&) const;   // 0x5be750
    __declspec(noinline) bool Equal(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }  // 0x520de0
    __declspec(noinline) float LengthSquared() const { return x*x + y*y + z*z; }  // 0x4a9020
};
struct Angles : Vec3 {
    Angles() {}
    Angles(const Vec3* from, const Vec3* to);      // 0x5ea290
};
struct Body {
    int id[5];
    Vec3 pos;
    bool Equals(const Body&) const;               // 0x5e6d50
};
struct Move {
    char pad[0x60];
    Angles angles;
    char pad6c;
    bool b6d;
    bool IsBusy();                                // 0x5f0500
    const Body& GetBody();                        // 0x5eff70
    Body Lookup();                                // 0x5f16e0
};
struct Spot { char pad[0x24]; Vec3 pos; };
struct Aim { Angles GetAngles(); };               // 0x598ba0
struct TargetTable { int id; bool Check(int); };  // 0x4e9f30
struct Target {
    char pad[0x144];
    TargetTable table;
    bool b148;
    char pad149[0x320 - 0x149];
    Aim aim;
    char pad321[0x32c - 0x321];
    float dist;
    char pad330[0x441 - 0x330];
    bool b441;
    char pad442[4];
    bool b446;
    bool Valid();                                 // 0x5ce750
    bool F760();                                  // 0x5ce760
    Spot* GetSpot();                              // 0x5bd820
};
struct Range { float low, high; };
struct Status { char pad[0x460]; float value; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Cfg {
    V4(a) virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Request();                       // +0x1c
    char pad4[0xc4 - 4];
    Vec3 pos;
    char padD0[0x14c - 0xd0];
    float height;
    char pad150[0x17e - 0x150];
    bool b17e;
    char pad17f[0x1d8 - 0x17f];
    int state;
    char pad1dc[0x268 - 0x1dc];
    int reserve;
    int pad26c;
    int current;
    int pad274;
    int total;
    int pad27c;
    Range range;
    Range Limits() const { return range; }
};
#pragma pack(push, 4)
struct Actor {
    V64(a) V16(b) V4(c) virtual void v84();
    virtual int Id();                              // +0x154
    V16(d) V4(e) V4(f) V4(g) virtual void v114();
    virtual Spot* GetPosition();                   // +0x1cc
    V4(h) virtual void v120(); virtual void v121();
    virtual void SetAngles(const Angles*);          // +0x1e8
    V16(i) V4(j) V4(k) virtual void v147(); virtual void v148();
    virtual Target* GetTarget(int);                // +0x254
    virtual Status* GetStatus();                   // +0x258
    char pad4[0x30 - 4];
    double time;
    char pad38[0x7c - 0x38];
    Pod3 aimPoint;
    char pad88[0x1d8 - 0x88];
    Cfg* cfg;
    Pod3 AimPoint() { return aimPoint; }
    bool CanTrigger(int m);                        // 0x5c6480
    Move* GetMove();                               // 0x5bdcd0
    bool GetOverride(Angles*);                     // 0x5c0020
};
#pragma pack(pop)
struct TrackData { char pad[0x164]; int state; };
struct Track {
    Actor* owner;
    Vec3 start, end, target;
    TrackData* data;
    unsigned index;
    void Begin(Actor*, const Vec3&, const Vec3&, const int&);  // 0xbd3630
    void Direction(const Vec3&, Vec3&);                         // 0xbd32f0
};
extern int g_pathFlags;                              // 0x1279ea0
struct Hnd { unsigned h; Actor* Get(); };                      // 0x598870

namespace gaia {
struct State {
    V16(a) V16(b) V16(c) V4(d) V4(e) virtual void v56();
    virtual int Mode();                                        // +0xe4
    char pad_4[0x20 - 4];
    Hnd handle;                                                // +0x20
    int pad_24;
    bool active;                                               // +0x28
    bool vf32();                                               // 0x5b7db0
};
}
namespace sr {
struct Bot_Aim : gaia::State {
    char pad2c[0x48 - 0x2c];
    Track track;
    char pad78[0x88 - 0x78];
    Vec3 cached;
    double until;
    void Set(const Vec3&);                         // 0x810ab0
    void Recompute();                              // 0x810cc0
    bool vf32();
};

// FUNCTION: 00810fc0 ?vf32@Bot_Aim@sr@@QAE_NXZ
bool Bot_Aim::vf32()
{
    gaia::State::vf32();
    if (!active) return true;

    Actor* a = handle.Get();
    if (a->CanTrigger(Mode())) {
        Vec3 dest(a->AimPoint());
        if (!(dest == Vec3::Max())) {
            Angles ang(&a->cfg->pos, &dest);
            Set(ang);
            return true;
        }
    }
    if (a->cfg->b17e || (a->GetMove()->IsBusy() && a->GetMove()->b6d)) {
        Set(a->GetMove()->angles);
        return true;
    }
    {
        Angles out;
        if (a->GetOverride(&out)) {
            Set(out);
            return true;
        }
    }

    Target* t = a->GetTarget(0);
    if (t && t->Valid() && t->b148 && t->table.Check(a->Id()) && !t->b446 &&
        (a->cfg->Limits().high * a->cfg->Limits().high > t->dist || !a->GetMove()->IsBusy())) {
        cached = Vec3::MaxValue();
        if (!t->F760() && t->b441) {
            if (a->time > until) {
                Recompute();
            } else {
                Vec3 destination = t->GetSpot()->pos;
                Vec3 source = a->GetPosition()->pos;
                source.y -= a->cfg->height;
                if (track.start.Equal(Vec3::MaxValue()) || (track.start - source).LengthSquared() > 16.0f)
                    track.Begin(a, source, destination, g_pathFlags);
                if (track.data->state == 2) {
                    Vec3 dir;
                    track.Direction(source, dir);
                    if (!dir.Within(Vec3::Zero(), Vec3::Epsilon()))
                        Set(dir);
                } else if (a->GetMove()->IsBusy()) {
                    Angles* angles = &a->GetMove()->angles;
                    a->SetAngles(angles);
                }
            }
        } else {
            Set(t->aim.GetAngles());
        }
    } else if (a->GetMove()->IsBusy() &&
               (!a->GetMove()->Lookup().Equals(a->GetMove()->GetBody()) || a->GetMove()->angles.z > 4.0f)) {
        Angles* angles = &a->GetMove()->angles;
        a->SetAngles(angles);
        cached = Vec3::MaxValue();
    } else if (cached.Equal(Vec3::MaxValue())) {
        Recompute();
    } else if (a->time > until) {
        Recompute();
    } else {
        Vec3 source = a->GetPosition()->pos;
        source.y -= a->cfg->height;
        if (track.start.Equal(Vec3::MaxValue()) || (track.start - source).LengthSquared() > 16.0f ||
            track.end.Equal(Vec3::MaxValue()) || (track.end - source).LengthSquared() > 4.0f)
            track.Begin(a, source, cached, g_pathFlags);
        if (track.data->state == 2) {
            Vec3 dir;
            track.Direction(source, dir);
            if (!dir.Within(Vec3::Zero(), Vec3::Epsilon()))
                Set(dir);
        }
    }

    if (a->cfg->state <= 2 && (!a->GetStatus() || a->GetStatus()->value < 0.6f)) {
        if ((float)a->cfg->current / (float)a->cfg->total < 0.8f && a->cfg->reserve >= a->cfg->total)
            a->cfg->Request();
    }
    return true;
}
}
