// STATUS: MATCH
// DOES: [Camera] Turns the view by the movement of stick or mouse, within the limits of the character.
// NAME: sr::CameraManager::TurnView
#include <math.h>
#pragma intrinsic(fabs)

struct FPStateSaver {
    int state;
    bool saved, enabled, restore;
    FPStateSaver() : enabled(true), restore(true) {}
    virtual ~FPStateSaver() {}
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}
template<class T> struct Ref {
    unsigned h;
    __forceinline T* Peek() const { return (T*)Resolve(&g_HandleTable[h & 0xffff], h); }
    T* Get();
};
struct Vec3 { float x,y,z; void WrapToTau(); };     // 0x7c0900
struct Settings {
    char pad0[0x5b8];
    float maxX, maxY;
};
struct Target {
    char pad0[0x1c];
    Ref<Settings> settings;
    char pad20[0xc7c - 0x20];
    float velocity;
    void PushPositionHistory(Settings*, Vec3*);       // 0x959a60
};
struct Controller { bool FixedStep(); };             // 0x7982c0
struct Player { char pad0[0x2e0]; Ref<Controller> controller; };

extern const float kEpsilon;                         // 0xf1b174
extern bool g_limitInput;                            // 0x195792e
static const float kStep = 0.0333f;
float SignWithEpsilon(float, float);                  // 0x4885f0
__forceinline float Sign(float v) {
    return v < -kEpsilon ? -1.0f : v > kEpsilon ? 1.0f : 0.0f;
}
__forceinline float Abs(float v) { return (float)fabs(v); }

struct Motion {
    char pad0[0xc];
    Ref<Player> player;
    char pad10[0x74 - 0x10];
    float low, high;
    Vec3 base;
    float vx, vy;
    Vec3 out;
    float prevX, prevY;
    char pada4[0xd2 - 0xa4];
    bool isStill;
    char padd3[0x1bc - 0xd3];
    float lastInput;
    Target* ResolveOrCreateLinked();                  // 0x8f6910
    bool CanActivateChild();                          // 0x8f2270
    void StepPosition(const Vec3& input, float dt, int, float extra);
};

#define MAXVAL(a,b) ((a) > (b) ? (a) : (b))
#define MINVAL(a,b) ((a) < (b) ? (a) : (b))

// FUNCTION: 008f6a50
void Motion::StepPosition(const Vec3& input, float dt, int, float extra)
{
    FPStateSaver fps;
    vx = input.y;
    vy = input.x;
    float vz = input.z;
    bool fixed = player.Peek()->controller.Peek()->FixedStep();
    Target* target = ResolveOrCreateLinked();
    if (target) {
        Settings* cfg = target->settings.Get();
        float sx = Sign(prevX);
        float ax = Abs(prevX);
        float sy = Sign(prevY);
        float ay = Abs(prevY);
        if (!fixed) {
            if (sx != Sign(vx) || Abs(vx) < ax) {
                float delta = ax - vx * sx;
                if (delta > cfg->maxX) vx = (ax - cfg->maxX) * sx;
                else if (delta < -cfg->maxX) vx = (ax + cfg->maxX) * sx;
            }
            if (sy != Sign(vy) || Abs(vy) < ay) {
                float delta = ay - vy * sy;
                if (delta > cfg->maxY) vy = (ay - cfg->maxY) * sy;
                else if (delta < -cfg->maxY) vy = (ay + cfg->maxY) * sy;
            }
        } else if (g_limitInput) {
            float x = vx, mx = cfg->maxX;
            if (Abs(x) * kStep > mx * dt)
                vx = SignWithEpsilon(x, kEpsilon) * mx * dt / kStep;
            float y = vy, my = cfg->maxY;
            if (Abs(y) * kStep > my * dt)
                vy = SignWithEpsilon(y, kEpsilon) * my * dt / kStep;
        }
    }
    if (!fixed) {
        out.x = base.x + vy * dt;
        out.x = MINVAL(MAXVAL(out.x, low), high);
        out.y = base.y + vx * dt;
        double offset = vz * dt;
        out.z = base.z + offset;
    } else {
        out.x = base.x + vy * kStep;
        out.x = MINVAL(MAXVAL(out.x, low), high);
        out.y = base.y + vx * kStep;
        double offset = vz * kStep;
        out.z = base.z + offset;
    }
    out.WrapToTau();
    isStill = Abs(vy) <= kEpsilon && Abs(vx) <= kEpsilon;
    if (CanActivateChild()) target->PushPositionHistory(target->settings.Get(), &out);
    prevY = vy;
    prevX = vx;
    if (target) target->velocity = vx;
    lastInput = extra;
}
