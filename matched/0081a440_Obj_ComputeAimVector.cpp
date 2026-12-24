// STATUS: MATCH
// DOES: [AI] Works out where a bot aims to hit its target: at the body, or at the feet with explosive weapons, ahead of a moving target and with some error.
// NAME: sr::Bot_Fire::ComputeAimPoint
#include <math.h>

struct Angles;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(const Angles&);                                // 0x5d9200
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void AddScaled(const Vec3& v, float k) { x += v.x*k; y += v.y*k; z += v.z*k; }
    void SubScaled(const Vec3& v, float k) { x -= v.x*k; y -= v.y*k; z -= v.z*k; }
    float Length() const { return (float)sqrt((float)(x*x + y*y + z*z)); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};
struct Angles {
    float pitch, yaw, distance;
    Angles() {}
    Angles(const Angles& o) : pitch(o.pitch), yaw(o.yaw), distance(o.distance) {}
    Angles& operator=(const Angles& o) { pitch=o.pitch; yaw=o.yaw; distance=o.distance; return *this; }
    Angles& FromVector(const Vec3&);                   // 0x598270
};
struct Frame { char pad[0x24]; Vec3 pos; };
struct Handle { unsigned id; void* Get(); };          // 0x5bf2d0
struct Target {
    char pad[0x1c];
    Handle link;
    char pad20[0x80 - 0x20];
    Frame nearA, nearB, farA, farB;
    char pad140[0xc];
    Vec3 velocity;
    float height;
    char pad15c[0x2fc - 0x15c];
    Vec3 direction;
    char pad308[0x444 - 0x308];
    bool primary;
    char pad445;
    bool alternate;
    char pad447[0x4d4 - 0x447];
    bool cached;
    char pad4d5[0x4f8 - 0x4d5];
    Vec3 position;
    bool Flag442();                                    // 0x5ce750
    Frame& GetFrame() { return Flag442() || primary ? farA : farB; }
    Frame& GetNear() { return Flag442() || primary ? nearA : nearB; }
};
struct Settings { char pad[0x548]; unsigned char flags; };
struct Controller {
    char pad[0x94];
    Vec3 eye;
    char padA0[0xf4 - 0xa0];
    Vec3 origin, velocity;
    char pad10c[0x254 - 0x10c];
    Settings* settings;
    char pad258[0x31f - 0x258];
    bool useNear;
    void Timeout();                                   // 0x5f4c90
    void SetValue(float);                             // 0x5f4af0
};
struct Timer { bool Expired(); };                     // 0x958f70
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#pragma pack(push, 4)
struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) virtual void v84();
    virtual int GetId();                              // +0x154
    V16(g) V16(h) V4(i)
    virtual void SetAngles(const Angles&);            // +0x1e8
    V16(j) V4(k) V4(l) virtual void v147(); virtual void v148(); virtual void v149();
    virtual Target* GetTarget();                      // +0x258
    char pad4[0x30 - 4];
    double time;
    char pad38[0x180 - 0x38];
    Timer* timer;
    char pad184[0x1d8 - 0x184];
    Controller* ctl;
};
#pragma pack(pop)
struct Service {
    V16(a) V16(b) virtual void v32(); virtual void v33(); virtual void v34();
    virtual float Value(int, int);
};
extern Service* g_service;                           // 0x1277b7c
extern float g_randScale;                            // 0x126e4b8
int Rand_NextWord();                            // 0x487f60
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct StateParams { char pad[8]; float scale; };
struct Obj {
    char pad[0x20];
    unsigned handle;
    char pad24[0x40 - 0x24];
    Vec3 point;
    Angles angles;
    float random;
    char pad5c[0x7c - 0x5c];
    int mode;
    int pad80;
    float factor;
    StateParams* GetStateOffset();                   // 0x81a370
    void ComputeAimVector();
};

// FUNCTION: 0081a440
void Obj::ComputeAimVector()
{
    StateParams* state = GetStateOffset();
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Controller* ctl = actor->ctl;
    Target* t = actor->GetTarget();
    if (t) {
        Vec3 pos = t->position;
        if (!t->cached)
            pos = t->GetFrame().pos;
        if (t->alternate) {
            Handle link = t->link;
            if (link.Get()) {
                switch ((int)actor->time % 3) {
                case 0: pos.y -= 0.1f; break;
                case 1: pos.y -= 0.05f; break;
                }
            }
        }
        if (!t->alternate) {
            if (ctl->useNear)
                pos = t->GetNear().pos;
            if (ctl->settings->flags & 0x10) {
                pos = t->GetFrame().pos;
                pos.y -= t->height;
                pos.y -= 0.2f;
                Angles dir;
                dir.FromVector(t->direction);
                Angles copy = dir;
                Vec3 forward(copy);
                forward.Normalize();
                pos.AddScaled(forward, 2.0f);
            }
        }
        pos.AddScaled(t->velocity, 0.2f);
        pos.SubScaled(ctl->velocity, 0.2f);
        point = pos;
        Vec3 delta(point);
        delta.x -= ctl->origin.x;
        delta.y -= ctl->origin.y;
        delta.z -= ctl->origin.z;
        Angles result;
        result.FromVector(delta);
        result.distance = delta.Length();
        if (result.distance < 1.0f) {
            Vec3 nearDelta;
            nearDelta.x = point.x - ctl->eye.x;
            nearDelta.y = point.y - ctl->eye.y;
            nearDelta.z = point.z - ctl->eye.z;
            result.FromVector(nearDelta);
        }
        angles = result;
        actor->SetAngles(angles);
    }
    Controller* current = actor->ctl;
    if (mode != 1) {
        current->Timeout();
        random = (Rand_NextWord() & 0xffffff) * g_randScale;
    } else {
        float scale = actor->timer->Expired() ? 2.5f : 1.0f;
        Service* service = g_service;
        float value = service->Value(6, actor->GetId()) * factor * state->scale * scale;
        current->SetValue(value);
    }
}

// The local definition of 0x598270 lets the compiler see that the input
// vector is unchanged while keeping the conversion out of line.
extern const float g_zero, g_epsilon, g_halfPi;

inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

__declspec(noinline) Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}
