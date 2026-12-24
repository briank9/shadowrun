// STATUS: MATCH
// DOES: [Weapons] Throws a grenade or the like: sets its place, turn and speed and takes it from the character.
// NAME: sr::Biped::ThrowThrowable
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) {
        x = o.x; y = o.y; z = o.z;
        return *this;
    }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromEuler(const Vec3&);                      // 0x466f70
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
struct Target {
    char pad0[0x1c];
    ConfigRef config;
    char pad20[0x8c - 0x20];
    PoseState* pose;
    RotationState* rotation;
};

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
#define SLOT4(base) virtual void v##base##0(); virtual void v##base##1(); \
                    virtual void v##base##2(); virtual void v##base##3();
struct Controller {
    SLOT4(00) SLOT4(01) SLOT4(02) SLOT4(03) SLOT4(04) SLOT4(05) SLOT4(06) SLOT4(07)
    SLOT4(08) SLOT4(09) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15)
    SLOT4(16) SLOT4(17) SLOT4(18) SLOT4(19) SLOT4(20) SLOT4(21) SLOT4(22) SLOT4(23)
    SLOT4(24) SLOT4(25) SLOT4(26) SLOT4(27) SLOT4(28) SLOT4(29) SLOT4(30) SLOT4(31)
    SLOT4(32) SLOT4(33) SLOT4(34) SLOT4(35) SLOT4(36) SLOT4(37) SLOT4(38) SLOT4(39)
    SLOT4(40) SLOT4(41)
    virtual void vA8();
    virtual Vec3 Velocity(Target*, Vec3, Vec3);        // +0x2a4
#undef SLOT4
    char pad4[0x86c - 4];
    Row* rows;
    char pad870[0xf90 - 0x870];
    unsigned notifier;
    void Class_UpdateTimedValues(Target*, Vec3, Vec3);
};

// FUNCTION: 00941610
void Controller::Class_UpdateTimedValues(Target* target, Vec3 angles, Vec3 position)
{
    if (!target) return;

    Vec3 velocity;
    velocity = Velocity(target, angles, position);
    Clock* clock = g_clock;
    if (!clock->IsPaused()) {
        double time = clock->milliseconds / 1000.0;
        Quat rotation;
        rotation.FromEuler(angles);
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

        Vec3 next;
        next.x = velocity.x * 0.1f + position.x;
        next.y = velocity.y * 0.1f + position.y;
        next.z = velocity.z * 0.1f + position.z;
        target->pose->Update(time, time, next, 0.1f, 1, 0.0f);
        target->pose->velocity = velocity;
        PoseState* pose = target->pose;
        pose->active = true;
        pose->steps = 0;
        pose->elapsed = 0.0f;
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
