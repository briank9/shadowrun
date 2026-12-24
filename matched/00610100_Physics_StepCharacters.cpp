// STATUS: MATCH
// FILLER: equal-armed branch in ~WriteGuard; makes no code, sets the address form of the lock and how the zero is held.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Moves all characters of the physics world by one step.
// NAME: Havok_StepCharacters
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
void __cdecl Vec3ToVec4(hkVector4* out, const Vec3* in);    // 0x609fd0

struct Lock {
    int cs[6];
    int count;
    void EnterWrite();                                  // 0xbbb660
    void LeaveWrite();                                  // 0xbbb6a0
};
struct World {
    char pad0[0x130];
    Lock lock;                                          // +0x130
};
extern World* g_world;                                  // 0x12790c4
struct WriteGuard {
    WriteGuard() { g_world->lock.EnterWrite(); }
    // FILLER: both arms are the same call; gives lea ecx,[eax+0x130] and no shared zero register
    ~WriteGuard() { World* world = g_world; int n = world->lock.count; if (n == 1) world->lock.LeaveWrite(); else world->lock.LeaveWrite(); }
};

struct FrameClock {
    char pad0[0x40];
    double step;                                        // +0x40
};
extern FrameClock* g_frameClock;                        // 0x126deec

struct hkStepInfo { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct __declspec(align(16)) hkRootCdPoint { float data[12]; };
struct hkCdPointCollector {
    float m_earlyOutDistance;
    hkCdPointCollector() {}
    virtual ~hkCdPointCollector();
};
struct HitArray {
    hkRootCdPoint* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline HitArray(hkRootCdPoint* s) : m_data(s), m_size(0), m_capacityAndFlags(0x80000008) {}
};
struct __declspec(align(16)) __declspec(novtable) hkAllCdPointCollector : hkCdPointCollector {
    int pad8[2];
    HitArray m_hits;                                    // +0x10
    hkRootCdPoint m_storage[8];                         // +0x20
    __forceinline hkAllCdPointCollector() : m_hits(m_storage) { Reset(); }
    __forceinline void Reset() { m_hits.m_size = 0; m_earlyOutDistance = 3.40282e+38f; }
    virtual ~hkAllCdPointCollector();                   // 0x610040
};
struct CharacterPhantomCollector : hkAllCdPointCollector {
    __forceinline CharacterPhantomCollector() {}
};
struct hkCharacterProxy {
    void setLinearVelocity(const hkVector4& v);         // 0xb59000
    void integrateWithCollectors(const hkStepInfo& step, const hkVector4& gravity, hkAllCdPointCollector& castCollector, hkAllCdPointCollector& startCollector); // 0xb5a910
    void refreshManifold(hkAllCdPointCollector& startCollector); // 0xb5b930
};

struct Actor;
struct Pose { float m[4][3]; };
struct CharacterPhantomGlue {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void SetPose(const Pose& pose, Actor* actor, float dt); // +0xa8
    virtual void v2b();
    virtual void GetPose(Actor* actor, Pose* pose);     // +0xb0
    char pad4[0x3c - 4];
    bool m_frozen;                                      // +0x3c
    char pad3d[0x48 - 0x3d];
    hkCharacterProxy* m_proxy;                          // +0x48
    char pad4c[0x6c - 0x4c];
    Vec3 m_velocity;                                    // +0x6c
};

struct __declspec(align(8)) HandleEntry { CharacterPhantomGlue* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                     // 0x11e8cf0
__forceinline CharacterPhantomGlue* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    CharacterPhantomGlue* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Actor {
    char pad0[0xa0];
    unsigned m_physics;                                 // +0xa0, handle
    __forceinline CharacterPhantomGlue* Physics() const { return Resolve(&g_handleTable[m_physics & 0xffff], m_physics); }
};
struct ActorList { int pad[4]; };
struct ActorIter {
    ActorList* list;
    void* node;
    ActorIter(ActorList* l) : list(l), node(0) { First(); }
    ActorIter& First();                                 // 0x480c70
    Actor* Get();                                       // 0x480de0
    ActorIter& Next();                                  // 0x480d20
};
struct hkpWorld { char pad0[0x10]; hkVector4 m_gravity; };
struct Level {
    char pad0[0x154];
    hkpWorld* m_physicsWorld;                           // +0x154
    char pad158[0x184 - 0x158];
    ActorList m_characters;                             // +0x184
};

// FUNCTION: 00610100
void Physics_StepCharacters(Level* level)
{
    float dt = (float)g_frameClock->step;
    hkStepInfo step;
    step.m_deltaTime = dt;
    step.m_invDeltaTime = 1.0f / dt;
    ActorIter it(&level->m_characters);
    while (Actor* actor = it.Get()) {
        it.Next();
        CharacterPhantomGlue* body = actor->Physics();
        if (body) {
            hkCharacterProxy* proxy = body->m_proxy;
            if (!body->m_frozen) {
                hkVector4 velocity;
                Vec3ToVec4(&velocity, &body->m_velocity);
                CharacterPhantomCollector castCollector;
                CharacterPhantomCollector startCollector;
                WriteGuard guard;
                proxy->setLinearVelocity(velocity);
                proxy->integrateWithCollectors(step, level->m_physicsWorld->m_gravity, castCollector, startCollector);
            } else {
                WriteGuard guard;
                CharacterPhantomCollector collector;
                proxy->refreshManifold(collector);
            }
            Pose pose;
            body->GetPose(actor, &pose);
            WriteGuard guard;
            body->SetPose(pose, actor, dt);
        }
    }
}
