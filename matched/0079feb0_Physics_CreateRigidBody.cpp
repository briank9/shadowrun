// STATUS: MATCH
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
// DOES: [Physics] Creates a Havok rigid body for the object's shape with the given collision layer and group and adds it to the world, under the world lock.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;   // 0x0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };

struct RigidBodyCinfo {
    unsigned m_collisionFilterInfo;     // 0
    void* m_shape;                      // 4
    char m_collisionResponse;           // 8
    char pad9;
    unsigned short m_processContactCallbackDelay; // a
    int padc;
    hkVector4 m_position;               // 10
    hkVector4 m_rotation;               // 20
    hkVector4 m_linearVelocity;         // 30
    hkVector4 m_angularVelocity;        // 40
    hkVector4 m_inertiaTensor[3];       // 50
    hkVector4 m_centerOfMass;           // 80
    float m_mass;                       // 90
    float m_linearDamping;              // 94
    float m_angularDamping;             // 98
    float m_friction;                   // 9c
    float m_restitution;                // a0
    float m_maxLinearVelocity;          // a4
    float m_maxAngularVelocity;         // a8
    float m_allowedPenetrationDepth;    // ac
    char m_motionType;                  // b0
    char m_qualityType;                 // b1
    char m_solverDeactivation;          // b2
    char m_b3;                          // b3
    char m_autoRemoveLevel;             // b4
    char m_b5;                          // b5

    RigidBodyCinfo();                   // 0xac2090
};

struct hkpRigidBody {
    void* vfptr;
    unsigned short m_memSizeAndFlags;
    static void* operator new(unsigned int n) {
        hkpRigidBody* b = (hkpRigidBody*)hkThreadMemory::getInstance().allocateChunk(n, 0x2b);
        b->m_memSizeAndFlags = (unsigned short)n;
        return b;
    }
    static void operator delete(void* p) {
        hkpRigidBody* b = (hkpRigidBody*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2b);
    }
    hkpRigidBody(const RigidBodyCinfo& info);   // 0xab3070
    char pad[0x200 - 8];
};

struct hkpWorld { hkpRigidBody* addEntity(hkpRigidBody* e, int activation); };   // 0xaa47b0

struct SyncLock {
    void Enter();     // 0xbbb660 Sync_ResetEventAndEnter
    void Leave();     // 0xbbb6a0 CriticalSection_ReleaseSignal
};
struct Mgr { char pad_0[0x130]; SyncLock lock; char pad_131[0x154 - 0x131]; hkpWorld* world; void Unlock() { lock.Leave(); } };
extern Mgr* g_mgr;   // 0x012790c4

__forceinline SyncLock* GetWorldLock(Mgr* m) { return &m->lock; }
struct Guard {
    Guard() { g_mgr->lock.Enter(); }
    ~Guard() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }
};

extern float g_bodyRestitution;   // 0x010f41b4
extern float g_bodyFriction;      // 0x010f41b8

struct PhysObj {
    char pad_0[8];
    void* shape;            // 8
    char pad_c[4];
    hkpRigidBody* body;     // 10
    void CreateRigidBody(int layer, int group);
};

// FUNCTION: 0079feb0
void PhysObj::CreateRigidBody(int layer, int group)
{
    if (shape != 0) {
        Guard g;
        Mgr* m = g_mgr;
        RigidBodyCinfo info;
        info.m_shape = shape;
        info.m_collisionFilterInfo = (group << 16) | layer;
        info.m_restitution = g_bodyRestitution;
        info.m_motionType = 7;
        info.m_friction = g_bodyFriction;
        body = new hkpRigidBody(info);
        m->world->addEntity(body, 1);
    }
}
