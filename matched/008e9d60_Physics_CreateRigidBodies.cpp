// STATUS: MATCH
// DOES: [Physics] Creates the physics bodies of a fixed map mesh, one for each kind of collision.
// NAME: sr::StaticMesh::CreateBodies
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;   // 0x0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct Vec3 { float x, y, z; };
struct Xform { float m[9]; Vec3 t; };
struct __declspec(align(16)) hkQuaternion {
    float v[4];
    void set(const Xform& r);                              // 0x468cc0
};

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

void __cdecl Vec4_SetQuat(hkVector4* d, const hkQuaternion* q);   // 0x60a020
void __cdecl Vec4_SetVec3(hkVector4* d, const Vec3* v);           // 0x609fd0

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
struct Mgr { char pad_0[0x154]; hkpWorld* world; };
extern Mgr* g_mgr;   // 0x012790c4

typedef unsigned __int64 Pair;
extern Pair g_nullId;                       // 0x1277b08
void* __cdecl Shape_Get(const Pair* id, int a, int b);   // 0x61a110

struct Ent { char pad_0[0x90]; Xform xf; };
struct Owner { char pad_0[0x58]; Pair id0; Pair id1; Pair id2; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct PhysObj {
    char pad_0[0x1c];
    unsigned owner;         // 1c
    char pad_20[0x14];
    unsigned ent;           // 34
    hkpRigidBody* body0;    // 38
    hkpRigidBody* body1;    // 3c
    hkpRigidBody* body2;    // 40
    void CreateRigidBodies();
};

__forceinline void Create(hkpRigidBody*& b, const Pair& id, unsigned filter, RigidBodyCinfo& info, Mgr* m)
{
    if (id != g_nullId) {
        void* sh = Shape_Get(&id, 1, 1);
        info.m_collisionFilterInfo = filter;
        info.m_shape = sh;
        b = new hkpRigidBody(info);
        m->world->addEntity(b, 1);
    }
}

// FUNCTION: 008e9d60
void PhysObj::CreateRigidBodies()
{
    Ent* e = (Ent*)Resolve(&g_HandleTable[ent & 0xffff], ent);
    const Xform& x = e->xf;
    Vec3 pos;
    pos.x = x.t.x; pos.y = x.t.y; pos.z = x.t.z;
    hkQuaternion q;
    q.set(x);
    Mgr* m = g_mgr;
    Owner* o = (Owner*)Resolve(&g_HandleTable[owner & 0xffff], owner);
    RigidBodyCinfo info;
    Vec4_SetQuat(&info.m_rotation, &q);
    Vec4_SetVec3(&info.m_position, &pos);
    info.m_motionType = 7;
    Create(body0, o->id0, 10, info, m);
    Create(body1, o->id1, 0x14, info, m);
    Create(body2, o->id2, 0x15, info, m);
}
