// STATUS: MATCH
// FILLER: both arms of the first destination test are the same; cl joins them after it has given out registers, which puts push edi before the call of Lookup
// DOES: [AI] Updates a bot that is evading: moves it toward a safe destination and tries an evade action or a facing cue on the way.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& Max() {
        static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        return m;
    }
    bool operator==(const Vec3& b) const {
        return x == b.x && y == b.y && z == b.z;
    }
    Vec3 operator-(const Vec3& b) const {
        Vec3 d;
        d.x = x - b.x;
        d.y = y - b.y;
        d.z = z - b.z;
        return d;
    }
    Vec3& operator=(const Vec3& b) {
        x = b.x; y = b.y; z = b.z;
        return *this;
    }
    float Length() const;
};
struct Buffer {
    float GetCachedLength();
};
struct Target {
    char pad[0x4d4];
    bool active, pad4D5, blocked;
    Buffer* SelectActiveBuffer();
};
struct Transform {
    char pad[0x24];
    Vec3 position;
};
struct Controller {
    char pad[0x1d8];
    int level;
};
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Settings {
    SLOT16(v0) SLOT16(v1)
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual float GetScale(int kind, int id);
};
extern Settings* g_settings;
struct Actor {
    SLOT16(s0) SLOT16(s1) SLOT16(s2) SLOT16(s3) SLOT16(s4) SLOT4(s5)
    virtual void v84();
    virtual int GetId();
    SLOT16(s6) SLOT4(s7) SLOT4(s8) SLOT4(s9)
    virtual void v114();
    virtual Transform* GetTransform();
    SLOT16(t0) SLOT4(t1)
    virtual void v136(); virtual void v137();
    virtual void SetSpeed(float, int);
    SLOT4(t2) SLOT4(t3)
    virtual Target* GetTarget(int);

    char pad4[0x1cc - 4];
    bool evading;
    char pad1CD[0x1d8 - 0x1cd];
    Controller* controller;
    bool TryEvade(Vec3& position, Target*, int);
    bool TriggerFacingCue(const Vec3&, int);
};
#undef SLOT4
#undef SLOT16

struct Handle {
    Actor* Lookup();
};

namespace gaia {
struct State_nullLower {
    char pad[0x20];
    Handle actor;
    char pad21[7];
    bool active;
    char pad29[7];
    float scale;
    bool vf32();
};
}
namespace sr {
struct State_Evade : gaia::State_nullLower {
    char pad34[0x50 - 0x34];
    bool mode;
    char pad51[7];
    bool triggered;
    Vec3 destination;
    Vec3 evadePosition;
    float time;
    float nearDistance, farDistance;
    bool tryEvade;
    bool vf32();
};

// FUNCTION: 008201b0
bool State_Evade::vf32()
{
    gaia::State_nullLower::vf32();
    if (!active)
        return true;
    Actor* a = actor.Lookup();
    a->evading = true;
    if (mode ? destination == Vec3::Max() : destination == Vec3::Max())  // FILLER: equal arms, see the header
        return true;
    Controller* controller = a->controller;
    if (controller->level < 5) {
        int id = a->GetId();
        float speed = g_settings->GetScale(3, id) * scale;
        a->SetSpeed(speed, 0);
    }
    if (!triggered && controller->level <= 2) {
        Target* target = a->GetTarget(1);
        const Vec3& pos = a->GetTransform()->position;
        float distance = (destination - pos).Length();
        bool blocked = false;
        if (target) {
            if (target->active)
                a->GetTarget(1)->SelectActiveBuffer()->GetCachedLength();
            else
                blocked = target->blocked;
        }
        if (distance >= nearDistance && distance <= farDistance) {
            evadePosition = destination;
            if (tryEvade && a->TryEvade(evadePosition, target, 1)) {
                triggered = true;
                return true;
            }
            if (!blocked)
                triggered = a->TriggerFacingCue(destination, mode ? 6 : 3);
        }
    }
    return true;
}
}
