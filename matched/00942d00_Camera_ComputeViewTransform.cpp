// STATUS: MATCH
// DOES: [Weapons] A character drops a grenade or the like: it falls from the place of the eyes and leaves the character.
// NAME: sr::Biped::DropThrowable
extern const float g_zero;                         // 0xf1b18c
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
    static const Vec3& Zero() { static Vec3 zero(g_zero, g_zero, g_zero); return zero; }
};

struct Mat3 {
    Vec3 col[3];
    Vec3 Rotate(const Vec3& v) const {
        Vec3 r;
        r.x = col[0].x*v.x + col[1].x*v.y + col[2].x*v.z;
        r.y = col[0].y*v.x + col[1].y*v.y + col[2].y*v.z;
        r.z = col[0].z*v.x + col[1].z*v.y + col[2].z*v.z;
        return r;
    }
};
struct __declspec(align(16)) Transform {
    Mat3 rotation;
    Vec3 position;
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat3&);                     // 0x468cc0
};

struct Clock {
    char pad0[0x10d];
    bool paused;
    char pad10e[0x134 - 0x10e];
    unsigned milliseconds;
    __forceinline bool IsPaused() const { return paused; }
};
extern Clock* volatile g_clock;                      // 0x1279074
struct Settings { float a, b, c, d; };
extern const Settings g_position;                     // 0xf61830
extern const Settings g_rotation;                     // 0xf61840
const Vec3& DefaultPosition();                        // 0x4a0620
const Quat& DefaultRotation();                        // 0x93f2d0

struct PoseState {
    char pad0[0x1c];
    Vec3 velocity;
    char pad28[0xc0 - 0x28];
    bool active;
    int steps;
    float elapsed;
    char padcc[0x100 - 0xcc];
    PoseState(const Vec3&, const Vec3&, double, float, float, float, float); // 0xbcad20
    void Update(double, double, const Vec3&, float, int, float);              // 0xbc9db0
    void Record();                                                           // 0xbca6b0
};
struct RotationState {
    int data[0x100 / 4];
    RotationState(const Quat&, const Quat&, double, float, float, float, float); // 0xbcaf90
    void Update(double, double, const Quat&, float, int, float);                 // 0xbca9d0
    void Record();                                                              // 0xbcad00
};

struct Config { char pad0[0x36c]; int index; };
struct ConfigRef { unsigned id; Config* Get(); };      // 0x71ebf0
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Target {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) V4(g)
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual void Apply(const Transform&, const Vec3&, const Vec3&, int); // +0x13c
    char pad4[0x1c - 4];
    ConfigRef config;
    char pad20[0x8c - 0x20];
    PoseState* pose;
    RotationState* rotation;
    void SetModeAndNotify(int);                        // 0x8cf630
    void ResetRotation(int, int);                      // 0x8d09d0
};
#undef V4
#undef V16
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];                       // 0x11e8cf0
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned key = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.obj;
    return 0;
}

struct Row { unsigned* handles; int count; };
struct Notifier;
struct NotifierVtable {
    void* pad0[0x130 / 4];
    void (__thiscall* Notify)(Notifier*);
};
struct Notifier { NotifierVtable* vt; };

struct Params {
    char pad0[0x638];
    Vec3 offset;
};
struct ParamsRef {
    unsigned handle;
    Params* Get();                                    // 0x6fd750
};
struct Camera {
    char pad0[0x1c];
    ParamsRef params;
    char pad20[0x86c - 0x20];
    Row* rows;
    char pad870[0xc6c - 0x870];
    Vec3 movement;
    char padc78[0xf90 - 0xc78];
    unsigned notifier;
    void GetTransform(Transform&);                     // 0x7af4c0
    void Camera_ComputeViewTransform(Target*);
};

// FUNCTION: 00942d00
void Camera::Camera_ComputeViewTransform(Target* target)
{
    if (!target) return;

    target->SetModeAndNotify(1);
    target->ResetRotation(0, 0);
    Params* p = params.Get();
    Transform transform;
    GetTransform(transform);

    Vec3 local = Vec3::Zero();
    local.x = movement.x + p->offset.x;
    local.y = movement.y + p->offset.y;
    local.z = movement.z + p->offset.z;
    Vec3 result = transform.rotation.Rotate(local);
    if (result.y < -5.0f) result.y = -5.0f;
    target->Apply(transform, result, Vec3(1.0f, 0.5f, 0.0f), 0);

    Clock* clock = g_clock;
    if (!clock->IsPaused()) {
        double time = clock->milliseconds / 1000.0;
        Quat rotation;
        rotation.FromMatrix(transform.rotation);
        Vec3 position;
        position = transform.position;
        if (!target->pose) {
            target->pose = new PoseState(position, DefaultPosition(), time,
                g_position.a, g_position.b, g_position.c, g_position.d);
            target->rotation = new RotationState(rotation, DefaultRotation(), time,
                g_rotation.a, g_rotation.b, g_rotation.c, g_rotation.d);
        } else {
            target->pose->Update(time, time, position, 0.1f, 1, 0.0f);
            target->rotation->Update(time, time, rotation, 0.1f, 1, 0.0f);
            target->pose->Record();
            target->rotation->Record();
        }
    }

    Row& row = rows[target->config.Get()->index];
    int count = row.count;
    for (int i = 0; i < count; ++i) {
        unsigned* handle = &row.handles[i];
        if (Resolve(&g_handles[*handle & 0xffff], *handle) == target)
            row.handles[i] = 0;
    }
    Notifier* notify = (Notifier*)Resolve(&g_handles[notifier & 0xffff], notifier);
    if (notify) notify->vt->Notify(notify);
}
