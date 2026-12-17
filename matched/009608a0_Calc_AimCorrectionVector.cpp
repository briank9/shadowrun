// STATUS: 98.6% Same size. Step() takes the angle diffs; e is align(8); ref-form clamp store moved dp's spill. Remaining: slot order (orig: yawStart/vx 0x38, yawEnd/yawRate/vy 0x3c, pitchDiff 0x40, yawDiff 0x44, dp 0x58; velocity x/y never share with the yaw temps here).
#include <math.h>
#pragma intrinsic(fabs, sqrt)
extern "C" __declspec(dllimport) int _finite(double);
extern const float g_epsilon;
extern const float g_zero;
static const float g_minPitch = -1.56f, g_maxPitch = 1.56f;
float* Math_AngleDiffWrap(float* out, const float* a, const float* b); // 0xbc22f0
inline float Sign(float v) {
    if (v < -g_epsilon) return -1.0f;
    if (v > g_epsilon) return 1.0f;
    return 0.0f;
}
inline float ClampDelta(float value, float limit) {
    if (value < -limit) { float& q = value; q = -limit; }
    else if (value > limit) value = limit;
    return value;
}
struct Angles {
    float pitch, yaw, radius;
    Angles(float p, float y, float r) : pitch(p), yaw(y), radius(r) {}
    void Wrap();                                         // 0x7c0900
    bool operator==(const Angles& rhs) const {
        return pitch == rhs.pitch && yaw == rhs.yaw && radius == rhs.radius;
    }
    static const Angles& Zero() {
        static Angles a(0.0f, 0.0f, 0.0f);
        return a;
    }
};
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Angles& a);                               // 0x5d9200
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
    void Normalize() {
        float inv = 1.0f / sqrtf(y*y + x*x + z*z);
        x = inv * x;
        y = inv * y;
        z = inv * z;
    }
};

__declspec(noinline) Vec3::Vec3(const Angles& a)
{
  float p = a.pitch;
  y = -a.radius * sinf(p);
  float r = cosf(p) * a.radius;
  float yw = a.yaw;
  x = sinf(yw) * r;
  z = cosf(yw) * r;
}

struct Smoother {
    char pad[0x18];
    float yawScale, yawMax;
    float pitchScale, pitchMax;
    float Step(float v, float* cur, float* dir, float max, float scale, float thr, float dt); // 0x89f180
};
struct HandleEntry { Smoother* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Smoother* Resolve(volatile HandleEntry* p, unsigned h)
{
    Smoother* obj = p->obj;
    unsigned tag = p->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.obj;
    return 0;
}
struct Settings { char pad[0x5c8]; unsigned handle; };
struct Rates {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual float Get(int, void*);                       // +0x8c
};
extern Rates* g_rates;

struct Anim {
    char pad[0x80];
    unsigned id;
    char pad84[0x3b8 - 0x84];
    Angles current;
    char pad3c4[0x3dc - 0x3c4];
    Angles desired;
    float yawTime, yawDir, pitchTime, pitchDir;
    Angles view;
    float prevYaw, prevPitch;
    char pad40c[0xbd0 - 0x40c];
    Vec3 direction;
    char padbdc[0xc7c - 0xbdc];
    float yawVelocity;
    void ComputeScaleFactors(float* pitch, float* yaw);   // 0x7b0000
    void PushHistory(Settings*, Angles*);                // 0x959a60
    __declspec(noinline) void SetDirection(const Vec3& v) { // 0x7acaf0
        direction.x = v.x;
        direction.y = v.y;
        direction.z = v.z;
    }
    void Calc_AimCorrectionVector(Settings*, float);
};

// FUNCTION: 009608a0
void Anim::Calc_AimCorrectionVector(Settings* settings, float dt)
{
    __declspec(align(64)) Smoother* sm = Resolve(&g_HandleTable[settings->handle & 0xffff], settings->handle);
    if (!sm || desired == Angles::Zero()) return;

    Vec3 velocity = Vec3::Zero();
    float yawDiff, pitchDiff;
    { float yawEnd = desired.yaw, yawStart = current.yaw;
    Math_AngleDiffWrap(&yawDiff, &yawStart, &yawEnd); }
    { float pitchEnd = desired.pitch, pitchStart = current.pitch;
    Math_AngleDiffWrap(&pitchDiff, &pitchStart, &pitchEnd); }
    float pitch, yaw;
    ComputeScaleFactors(&pitch, &yaw);
    float yawRate = g_rates->Get(4, &id) * 4.0f;
    float pitchRate = g_rates->Get(4, &id) * 2.0f;
    float p = sm->Step(pitchDiff, &pitchTime, &pitchDir, sm->pitchMax, sm->pitchScale, 0.99f, dt);
    float dp = ClampDelta(pitchDiff * pitchRate * p, pitch);
    float y = sm->Step(yawDiff, &yawTime, &yawDir, sm->yawMax, sm->yawScale, 0.99f, dt);
    float dy = ClampDelta(yawDiff * yawRate * y, yaw);
    velocity.x = dy;
    velocity.y = dp;

    if (Sign(prevYaw) != Sign(velocity.x) && !(fabsf(fabsf(prevYaw) - 0.0f) <= g_epsilon))
        velocity.x = 0.0f;
    if (Sign(prevPitch) != Sign(velocity.y) && !(fabsf(fabsf(prevPitch) - 0.0f) <= g_epsilon))
        velocity.y = 0.0f;
    if (_finite(velocity.y)) {
        view.pitch += velocity.y * dt;
        view.pitch = view.pitch > g_minPitch ? (view.pitch < g_maxPitch ? view.pitch : g_maxPitch) : g_minPitch;
    }
    if (_finite(velocity.x)) view.yaw += velocity.x * dt;
    view.Wrap();
    if (_finite(view.yaw) && _finite(view.pitch))
        PushHistory(settings, &view);
    prevYaw = velocity.x;
    prevPitch = velocity.y;
    yawVelocity = velocity.x;

    Vec3 dir(Angles(view.pitch, view.yaw, 1.0f));
    if (_finite(dir.x) && _finite(dir.y) && _finite(dir.z)) {
        dir.Normalize();
        SetDirection(dir);
    }
}
