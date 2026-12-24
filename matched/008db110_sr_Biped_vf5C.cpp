// STATUS: MATCH
// DOES: [Audio] Tells the sound engine how fast an object moves, so that its sounds change with the speed.
// NAME: sr::VTV::UpdateMovementSound
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator/(float s) const { float inv = 1.0 / s; return Vec3(x * inv, y * inv, z * inv); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    float LenSq() const { double yy = (double)y * y; return yy + x * x + z * z; }
};
extern const float g_zero;
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
Vec3* Getter_StaticVec3();

struct Snd { char pad0[0x24]; Vec3 pos; };
struct Obj { char pad0[0x90]; Snd snd; };
struct Handle { unsigned h; Obj* Get(); };

struct AudioObj {
    void SetRtpcIfEnabled(const wchar_t* name, float value, unsigned long t);
    void UpdateSoundPosition(void* owner, void* snd, Vec3* vel);
};
extern AudioObj* g_audio;

inline float Clamp(float v) { if (v < 0.0f) v = 0.0f; else if (v > 60.0) v = 60.0f; return v; }
inline float Clamp2(float v) { if (v < 0.0f) return 0.0f; if (v > 60.0) return 60.0f; return v; }
struct Biped {
    char pad0[0x60 - 4];
    Handle handle;
    char pad64[0xc8 - 0x64];
    Vec3 lastPos;
    char padd4[0x33c - 0xd4];
    float maxSpeed;
    char pad340[0x346 - 0x340];
    char posInit;
    virtual void vf5C(float dt);
    __forceinline Vec3 Vel(const Vec3& pos, float dt) { if (!posInit) { posInit = 1; return ZeroVec(); } if (dt != 0.0f) { return (pos - lastPos) / dt; } return *Getter_StaticVec3(); }
};

// FUNCTION: 008db110
void Biped::vf5C(float dt) {
    AudioObj* a = g_audio;
    if (a == 0) return;
    Obj* o = handle.Get();
    Snd* s = &o->snd;
    Vec3 pos = s->pos;
    Vec3 vel = Vel(pos, dt);
    float speed = (float)sqrt((double)vel.LenSq());
    lastPos = pos;
    float prev = maxSpeed;
    speed = Clamp(speed);
    if (speed > prev) {
        if (speed - prev > 2.0) maxSpeed = prev + 2.0;
        else maxSpeed = speed;
    }
    float m = Clamp2(maxSpeed);
    maxSpeed = m;
    if (m != prev) a->SetRtpcIfEnabled(L"objMaxSpeed", m, (unsigned long)this);
    if (speed < 1.0f && maxSpeed > 0.0f) {
        maxSpeed = maxSpeed - 1.0;
        if (maxSpeed < 0.0f) maxSpeed = 0.0f;
    }
    a->UpdateSoundPosition(this, s, &vel);
}
