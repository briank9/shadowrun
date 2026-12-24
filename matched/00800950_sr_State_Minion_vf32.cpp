// STATUS: MATCH
// DOES: [AI] Per-frame update of an attacking minion: picks new ways, chooses its pose and moves faster when the goal is far.
// NAME: sr::State_Minion::Update
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3 operator-(const Vec3& p) const { return Vec3(x - p.x, y - p.y, z - p.z); }
    float lengthSquared() const { return x*x + y*y + z*z; }
};
struct Target { char pad[0x14]; Vec3 pos; };
struct Transform { char pad[0x24]; Vec3 pos; };
struct Motion {
    volatile int state;
    bool IsActive();
    float GetValue();
    Target* GetTarget();
};
struct Controller {
    char pad[0x1d8];
    int id, mode;
    void SetParams(int, int, int, float, float);
};
#define RESERVED4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
#define RESERVED16(n) RESERVED4(n##A) RESERVED4(n##B) RESERVED4(n##C) RESERVED4(n##D)
struct Actor {
    RESERVED16(0) RESERVED16(1) RESERVED16(2) RESERVED16(3) RESERVED16(4)
    RESERVED4(5) virtual void f84();
    virtual int GetKey();
    RESERVED16(6) RESERVED4(7) RESERVED4(8) RESERVED4(9) virtual void f114();
    virtual Transform* GetTransform();
    RESERVED4(10) RESERVED4(11) RESERVED4(12) RESERVED4(13)
    RESERVED4(14) virtual void f136(); virtual void f137();
    virtual void ApplyScale(float, bool);
    char pad4[0x1d8 - 4];
    Controller* controller;
    float Elapsed();
    Motion* GetMotion();
    bool CheckDistance(Vec3*);
    bool InRange(bool);
};
struct Service {
    RESERVED16(0) RESERVED16(1) virtual void f32(); virtual void f33(); virtual void f34();
    virtual float Value(int, int);
};
#undef RESERVED4
#undef RESERVED16
extern Service* g_service;
struct Handle { unsigned id; Actor* Get(); };

namespace gaia {
struct State_nullLower {
    char pad[0x20];
    Handle actor;
    int pad24;
    bool active;
    float field2c, scale;
    bool vf32();
};
}
namespace sr {
struct State_Minion : gaia::State_nullLower {
    char pad34[0x10];
    float farScale, timeout, elapsed;
    bool field50;
    void Refresh();
    bool vf32();
};

// FUNCTION: 00800950
bool State_Minion::vf32() {
    gaia::State_nullLower::vf32();
    if (active) {
        Actor* a = actor.Get();
        Controller* c = a->controller;
        elapsed += a->Elapsed();
        Vec3 tmp;
        if (elapsed > timeout && !a->GetMotion()->state) {
            Refresh();
        } else if (a->GetMotion()->IsActive() && !a->CheckDistance(&tmp)) {
            if (!field50 && a->GetMotion()->GetValue() > 12.0f)
                Refresh();
            if (a->InRange(c->mode == 4)) {
                if (c->mode != 4)
                    c->SetParams(2, 4, c->id, 1.0f, 1.0f);
            } else if (c->mode != 1) {
                c->SetParams(3, 1, c->id, 1.0f, 1.0f);
            }
        }
        int key = a->GetKey();
        float value = g_service->Value(3, key) * scale;
        if (a->GetMotion()->IsActive()) {
            Target* target = a->GetMotion()->GetTarget();
            const Vec3& p = a->GetTransform()->pos;
            Vec3 delta = p - target->pos;
            if (delta.lengthSquared() > 64.0f)
                value = farScale;
        }
        a->ApplyScale(value, false);
    }
    return true;
}
}
