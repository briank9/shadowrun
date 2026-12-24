// STATUS: 99.1% same calls, frame and length; left: z term of the first ToLocal product, operand order of one product in the second
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Moves a character for one frame using its collision phantom.
// CharacterActor::Step: moves the physics character proxy to the animated position, derives world/local velocity and
// speed, builds the clamped movement input, then finds out whether the character stands on the ground.
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    const float& operator[](int i) const { return (&x)[i]; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    Vec3 operator*(float s) const { Vec3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    Vec3 operator/(float s) const { return *this * (1.0f / s); }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float DotSum(Vec3 a, const Vec3& b) { double s = a.x * b.x; s += a.y * b.y; s += a.z * b.z; return (float)s; }
__forceinline float DotSumR(const Vec3& a, const Vec3& b) { double s = a.x * b.x; s += a.y * b.y; s += a.z * b.z; return (float)s; }
__forceinline float DotCopy(const Vec3& a, Vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float DotY(const Vec3& a, const Vec3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline float DotSum2(const Vec3& a, Vec3 b) { double s = a.x * b.x; s += a.y * b.y; return (float)(s + a.z * b.z); }
__forceinline float DotP(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float DotZ(const Vec3& a, const Vec3& b) { return a.z * b.z + (a.x * b.x + a.y * b.y); }
__forceinline float DotD(const Vec3& a, const Vec3& b) { float x = a.x * b.x; float y = a.y * b.y; float z = a.z * b.z; return x + y + z; }
struct Mat3 {
    Vec3 right, up, forward;
    __forceinline const float& M(int i) const { return (&right.x)[i]; }
    __forceinline const Vec3& Row(int i) const { return (&right)[i]; }
    __forceinline const float& At(int i, int j) const { return (&right)[i][j]; }
    __forceinline float Get(int i, int j) const { return (&right)[i][j]; }
    __forceinline void ToLocalA(Vec3& r, const Vec3& v) const { r.x = DotCopy(right, v); r.y = DotCopy(up, v); r.z = DotSum2(forward, v); }
    __forceinline void ToLocalB(Vec3& r, Vec3 v) const { r.x = DotCopy(right, v); r.y = DotCopy(up, v); r.z = DotSumR(forward, v); }
    __forceinline void CopyA(Vec3& r, Vec3 v) const { ToLocalA(r, v); }
    __forceinline Vec3 LocalA(Vec3 v) const { Vec3 r; ToLocalA(r, v); return r; }
    Mat3& SetFromEulerAngles(const Vec3&);              // 0x4f11a0
};
template<class T> inline const T& Min(const T& a, const T& b) { return a < b ? a : b; }
template<class T> inline const T& Max(const T& a, const T& b) { return a > b ? a : b; }
inline void ClampAway(float& v) { if (v < 0.0f) { if (v > -0.1f) v = -0.1f; } else { if (v < 0.1f) v = 0.1f; } }
inline float ClampAwayV(float v) { if (v < 0.0f) { if (v > -0.1f) return -0.1f; } else { if (v < 0.1f) return 0.1f; } return v; }
inline void AwayFrom(float& v, float k) { if (v < 0.0f) { if (v > -k) v = -k; } else { if (v < k) v = k; } }
struct Transform {
    Mat3 rot;
    Vec3 pos;
};
void ToVec4(Vec4*, const Vec3*);                        // 0x609fd0
void FromVec4(Vec3*, const Vec4*);                      // 0x609fb0

struct Lock {
    int cs[6];
    int count;                                          // +0x18
    void EnterWrite();                                  // 0xbbb660
    void LeaveWrite();                                  // 0xbbb6a0
    void EnterRead();                                   // 0xbbb5b0
    void LeaveRead();                                   // 0xbbb600
};
struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int, unsigned short, const Vec4&, const Vec4&);    // 0x60ba20
    ~RayCaster();                                       // 0x60bae0
};
struct World {
    char pad0[0x130];
    Lock lock;                                          // +0x130
    bool CastRay(RayCaster*, int);                      // 0x60e760
};
extern World* g_world;                                  // 0x12790c4
struct WriteGuard {
    WriteGuard() { g_world->lock.EnterWrite(); }
    ~WriteGuard() { World* w = g_world; int n = w->lock.count; if (n == 1) w->lock.LeaveWrite(); else w->lock.LeaveWrite(); }
};
struct ReadGuard {
    ReadGuard() { g_world->lock.EnterRead(); }
    ~ReadGuard() { g_world->lock.LeaveRead(); }
};

struct hkCdPointCollector {
    float m_earlyOutDistance;
    hkCdPointCollector() {}
    virtual ~hkCdPointCollector();
};
struct __declspec(align(16)) hkRootCdPoint { int d[12]; };
struct hkHitArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkHitArray(void* p) : m_data(p), m_size(0), m_capacityAndFlags(0x80000008) {}
};
struct __declspec(align(16)) hkAllCdPointCollector : hkCdPointCollector {
    int pad8[2];
    hkHitArray m_hits;
    int pad1c;
    hkRootCdPoint m_storage[8];
    __forceinline hkAllCdPointCollector() : m_hits(m_storage) { m_hits.m_size = 0; m_earlyOutDistance = 3.40282e+38f; }
    virtual ~hkAllCdPointCollector();                   // 0x610040
};
struct CharacterPhantomCollector : hkAllCdPointCollector {
    __forceinline CharacterPhantomCollector() {}
};
struct __declspec(align(16)) SurfaceInfo {
    int m_supportedState;
    int pad4[3];
    Vec4 m_surfaceNormal, m_surfaceVelocity;
    SurfaceInfo() {}
};
struct CharacterProxy {
    const Vec4& GetPosition();                          // 0xb58fb0
    void SetPosition(const Vec4&);                      // 0xb58fc0
    void SetLinearVelocity(const Vec4&);                // 0xb59000
    void CheckSupport(const Vec4&, SurfaceInfo*, hkCdPointCollector*); // 0xb5ba00
};

struct Entity { char pad0[0x90]; Transform transform; const Transform& Get() const { return transform; } const Vec3& Pos() const { return transform.pos; } };
struct EntityRef { unsigned id; Entity* Get(); };       // 0x4ce200
struct KeyRef { unsigned id; int Get(); };              // 0x6fd750
struct PosTrack {
    char pad0[0x1c];
    Vec3 velocity;
    void Eval(Vec3*, double);                           // 0xbc9290
};
struct AngleTrack { void Eval(float*, double); };       // 0xbc9770
struct Ragdoll { void Update(PosTrack*, double, float); }; // 0x6253e0
struct Clock { char pad0[0x134]; unsigned ms; };
extern Clock* g_clock;                                  // 0x1279074

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Controller {
    V16(a) V16(b) V16(c) V4(d) virtual void v52();
    virtual void PreStep();                             // +0xd4
    char pad4[0x48 - 4];
    CharacterProxy* proxy;                              // +0x48
    char pad4c[0x8c - 0x4c];
    Ragdoll* ragdoll;                                   // +0x8c
    char pad90[0xad - 0x90];
    bool onGround;                                      // +0xad
    int worldId;                                        // +0xb0
    char padb4[0x100 - 0xb4];
    Vec3 groundNormal;                                  // +0x100
    bool IsRagdollActive();                             // 0x6283f0
};
struct __declspec(align(8)) HandleEntry { Controller* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                     // 0x11e8cf0
__forceinline Controller* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Controller* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct CharacterActor {
    V16(a) V16(b) V4(c)
    virtual void SetTransform(const Transform&);        // +0x90
    virtual void v37(); virtual void v38(); virtual void v39();
    V16(d) V4(e) virtual void v60(); virtual void v61(); virtual void v62();
    virtual float GetMaxSpeed();                        // +0xfc
    V16(f) V16(g) V16(h) V16(i) V4(j) V4(k) V4(l) virtual void v140();
    virtual void PostStep();                            // +0x234
    virtual void v142(); virtual void v143();
    virtual void UpdateAim(float);                      // +0x240
    unsigned short id;                                  // +4
    unsigned short Id() const { return id; }
    char pad6[0x1c - 6];
    KeyRef config;                                      // +0x1c
    char pad20[0x60 - 0x20];
    EntityRef entity;                                   // +0x60
    char pad64[0x8c - 0x64];
    PosTrack* posTrack;                                 // +0x8c
    char pad90[0xa0 - 0x90];
    unsigned controller;                                // +0xa0
    char pada4[0x3b8 - 0xa4];
    Vec3 aimAngles;                                     // +0x3b8
    char pad3c4[0x3d4 - 0x3c4];
    float yaw;                                          // +0x3d4
    char pad3d8[0x41c - 0x3d8];
    float speed41c;
    char pad420[0x8e8 - 0x420];
    bool flag8e8, flag8e9;
    char pad8ea[0xbd0 - 0x8ea];
    Vec3 aimForward;                                    // +0xbd0
    char padbdc[0xc5c - 0xbdc];
    float speed;                                        // +0xc5c
    char padc60[0xc6c - 0xc60];
    Vec3 localVelocity;                                 // +0xc6c
    char padc78[0xc9c - 0xc78];
    Vec3 worldVelocity;                                 // +0xc9c
    char padca8[0xcf0 - 0xca8];
    bool forceGround;                                   // +0xcf0
    char padcf1[0xcfc - 0xcf1];
    bool grounded;                                      // +0xcfc
    char padcfd[0xd30 - 0xcfd];
    float airTime;                                      // +0xd30
    char padd34[0xfac - 0xd34];
    AngleTrack* pitchTrack;                             // +0xfac
    AngleTrack* yawTrack;                               // +0xfb0
    int moveModeX, moveModeZ;                           // +0xfb4

    void PushPositionHistory(int, const Vec3&);         // 0x959a60
    void UpdateSmoothedOffset(int, const Vec3&);        // 0x7b17f0
    void Step(float dt, const Transform& pose);
};

// FUNCTION: 007b59c0 ?Step@CharacterActor@@QAEXMABUTransform@@@Z
void CharacterActor::Step(float dt, const Transform& pose)
{
    Controller* ctrl = Resolve(&g_HandleTable[controller & 0xffff], controller);
    double time = (double)g_clock->ms / 1000.0;

    if (ctrl->IsRagdollActive()) {
        Ragdoll* ragdoll = ctrl->ragdoll;
        {
            WriteGuard guard;
            ragdoll->Update(posTrack, time, dt);
        }
        Transform m; m = entity.Get()->Get();
        Vec3 oldPos; oldPos = entity.Get()->Pos();
        Vec3 newPos = oldPos;
        Vec3 velocity = (newPos - oldPos) / dt;
        CharacterProxy* proxy = ctrl->proxy;
        Vec4 hkPos, hkVel;
        ToVec4(&hkPos, &newPos);
        ToVec4(&hkVel, &velocity);
        {
            WriteGuard guard;
            proxy->SetPosition(hkPos);
            proxy->SetLinearVelocity(hkVel);
        }
        SetTransform(m);
    } else {
        ctrl->PreStep();
        Vec3 animPos;
        posTrack->Eval(&animPos, time);
        float yawValue, pitchValue;
        yawTrack->Eval(&yawValue, time);
        pitchTrack->Eval(&pitchValue, time);
        int key = config.Get();
        PushPositionHistory(key, Vec3(pitchValue, yawValue, 0.0f));
        Transform aim;
        aim.rot.SetFromEulerAngles(aimAngles);
        aimForward = aim.rot.forward;
        UpdateAim(dt);

        Transform m;
        m.rot = pose.rot;
        m.rot.SetFromEulerAngles(Vec3(0.0f, yaw, 0.0f));
        m.pos = animPos;
        SetTransform(m);

        Vec3 oldPos; oldPos = entity.Get()->Pos();
        Vec3 newPos = animPos;
        Vec3 delta = newPos - oldPos;
        Vec3 velocity = delta / dt;
        worldVelocity = velocity;
        pose.rot.ToLocalA(localVelocity, velocity);
        speed41c = speed = sqrtf(localVelocity.x * localVelocity.x + localVelocity.z * localVelocity.z);

        float maxSpeed = GetMaxSpeed();
        Vec3 local;
        pose.rot.ToLocalB(local, posTrack->velocity);
        static const float kMin = 0.1f;
        Vec3 move;
        switch (moveModeX) {
            case 0: move.x = 0.0f; break;
            case 1: move.x = 1.0f; break;
            case 2: move.x = -1.0f; break;
            case 3:
                if (local.x < 0.0f) { if (local.x > -kMin) local.x = -kMin; } else { if (local.x < kMin) local.x = kMin; }
                move.x = local.x / maxSpeed;
                break;
        }
        switch (moveModeZ) {
            case 0: move.z = 0.0f; break;
            case 1: move.z = 1.0f; break;
            case 2: move.z = -1.0f; break;
            case 3:
                if (local.z < 0.0f) { if (local.z > -kMin) local.z = -kMin; } else { if (local.z < kMin) local.z = kMin; }
                move.z = local.z / maxSpeed;
                break;
        }
        move.y = 0.0f;
        if (move.x < -1.0f) move.x = -1.0f;
        else if (move.x > 1.0f) move.x = 1.0f;
        if (move.z < -1.0f) move.z = -1.0f;
        else if (move.z > 1.0f) move.z = 1.0f;
        UpdateSmoothedOffset(key, move);

        CharacterProxy* proxy = ctrl->proxy;
        Vec4 hkPos, hkVel;
        ToVec4(&hkPos, &newPos);
        ToVec4(&hkVel, &velocity);
        Vec4 current;
        {
            WriteGuard guard;
            current = proxy->GetPosition();
            proxy->SetPosition(hkPos);
            proxy->SetLinearVelocity(hkVel);
        }
        static const Vec3 s_down(-0.0f, -1.0f, -0.0f);
        Vec4 down;
        ToVec4(&down, &s_down);
        CharacterPhantomCollector collector;
        SurfaceInfo surface;
        {
            ReadGuard guard;
            proxy->CheckSupport(down, &surface, &collector);
        }
        FromVec4(&ctrl->groundNormal, &surface.m_surfaceNormal);

        if (!grounded) {
            if (surface.m_supportedState == 2) {
                grounded = true;
                ctrl->onGround = true;
            } else {
                Vec4 from = current;
                Vec4 to = current;
                from.y -= 0.5f;
                to.y += 0.7f;
                RayCaster ray(5, Id(), from, to);
                ReadGuard guard;
                if (g_world->CastRay(&ray, ctrl->worldId)) {
                    ctrl->onGround = true;
                    grounded = true;
                } else {
                    airTime += dt;
                    grounded = false;
                    ctrl->onGround = false;
                }
            }
        } else {
            Vec4 from = current;
            Vec4 to = current;
            from.y -= 0.5f;
            to.y += 0.7f;
            RayCaster ray(5, Id(), from, to);
            ReadGuard guard;
            if (surface.m_supportedState == 2 || g_world->CastRay(&ray, ctrl->worldId)) {
                ctrl->onGround = true;
                grounded = true;
            } else {
                airTime = 0.0f;
                grounded = false;
                ctrl->onGround = false;
            }
        }
        if (ctrl->IsRagdollActive()) grounded = true;
        if (flag8e8 && flag8e9) {
            ctrl->onGround = true;
            grounded = true;
        }
        if (forceGround) {
            grounded = true;
            ctrl->onGround = true;
        }
    }
    PostStep();
}
