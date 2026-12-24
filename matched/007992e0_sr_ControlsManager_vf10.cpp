// STATUS: MATCH
// DOES: [Input] Turns the view with the mouse: sensitivity, optional smoothing, and the limits of the character for up and down.
// NAME: sr::ControlsManager::LookWithMouse
#include <math.h>
#pragma intrinsic(fabs)

struct Obj;
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_HandleTable[];

struct Handle {
    unsigned h;
    __forceinline Obj* Resolve() const {
        volatile Entry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj;
        unsigned t = q->tag;
        volatile Entry e;
        e.obj = o;
        unsigned id = h;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = id;
        if (a == b) return e.obj;
        return 0;
    }
};

extern const float g_zero, g_one, g_epsilon, g_pi, g_twoPi;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3(float a,float b,float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
};

struct Target {
    char pad0[0x1c];
    Handle handle;
    bool IsBelowThreshold(Obj*);
    void ComputeScaleFactors(float*, float*);
};

struct View {
    char pad0[0x68];
    char active;
    char pad69[0xd0-0x69];
    char alternate;
    void Step(Vec3*, float, float, float);
};
struct ViewRef { unsigned id; View* Get(); };
struct TargetRef { unsigned id; Target* Get(); };
struct Obj {
    char pad0[0x11c];
    TargetRef target;
    char pad120[0x2e4-0x120];
    ViewRef view;
    char pad2e8[0x780-0x2e8];
    char mouse;
    char pad781[0x78c-0x781];
    float dx, dy;
};
struct ObjRef { unsigned id; Obj* Get(); };
struct Filter {
    float* values;
    int count;
    int reserved[2];
    int index;
    void Push(float value) {
        int i = index;
        values[i] = value;
        ++i;
        index = i == count ? 0 : i;
    }
    float Smoothed() const { return values[1] * 0.8f + values[0] * (1.0f - 0.8f); }
};

struct Game { char pad0[0x278]; bool paused; };
extern Game* g_game;
extern bool g_overrideFilter, g_filterEnabled;

static inline float Lerp(float a, float b, float t) {
    return (1.0 - t) * a + b * t;
}
static inline void Clamp(float& v, const float& low, const float& high) {
    if (v < low) v = low;
    else if (v > high) v = high;
}

namespace sr {
struct ControlsManager {
    char pad0[0x10];
    ObjRef owner;
    float* factors;
    char pad18[0x78-0x18];
    Vec3 scaleA, scaleB;
    bool smoothing;
    char pad91[0xdc-0x91];
    float dt, time;
    char pade4[0xf0-0xe4];
    float neutral;
    Filter horizontal, vertical;
    char pad11c[8];
    float mouseX;
    char pad128[0x14c-0x128];
    float mouseY;
    char pad150[0x16c-0x150];
    float minimum, maximum;
    char pad174[0x184-0x174];
    int sensitivityX, sensitivityY;
    void vf10(float x, float y);
};
}

// FUNCTION: 007992e0
void sr::ControlsManager::vf10(float x, float y) {
    if (g_game->paused) return;
    horizontal.Push(x);
    vertical.Push(y);
    if (g_overrideFilter) smoothing = g_filterEnabled;
    if (smoothing) {
        x = horizontal.Smoothed();
        y = vertical.Smoothed();
    }
    struct { Vec3 change, gain; } input;
    Vec3& delta = input.change;
    Vec3& scale = input.gain;
    delta = Vec3::Zero();
    Obj* actor = owner.Get();
    View* view = actor->view.Get();
    if ((float)fabs((float)(x - 0.0)) <= g_epsilon && (float)fabs((float)(y - 0.0)) <= g_epsilon)
        neutral = time + neutral;
    else
        neutral = 0;
    Target* target = actor->target.Get();
    float factor = factors[1] * factors[0];
    if (!target || target->IsBelowThreshold(target->handle.Resolve()))
        factor = g_one;
    if (view->alternate) { scale.x = scaleA.x; scale.y = scaleA.y; }
    else { scale.x = scaleB.x; scale.y = scaleB.y; }
    float pitch, yaw;
    if (target) target->ComputeScaleFactors(&pitch, &yaw);
    else { yaw = g_twoPi; pitch = g_pi; }
    float tx = (float)sensitivityX / 100.0f;
    float ty = (float)sensitivityY / 100.0f;
    delta.x = Lerp(minimum, maximum, ty) * (scale.y * y) * factor;
    delta.y = Lerp(minimum, maximum, tx) * (scale.x * x) * factor;
    if (actor->mouse) {
        view->active = 1;
        delta.x += mouseY * actor->dy * factor * 30.0 * dt;
        actor->dy = 0;
        Clamp(delta.x, -pitch, pitch);
    }
    if (actor->mouse) {
        view->active = 1;
        delta.y += mouseX * actor->dx * factor * 30.0 * dt;
        actor->dx = 0;
        Clamp(delta.y, -yaw, yaw);
    }
    view->Step(&delta, time, dt, neutral);
}
