// STATUS: MATCH
// DOES: [Combat] Finds out which characters and bodies a strike with the weapon in hand would hit.
// NAME: sr::Biped::CollectStrikeHits
struct Shape;
struct Source {
    char pad0[0x10];
    unsigned short group;
    char pad12[0xe4 - 0x12];
    Shape* shape;
};
struct __declspec(align(8)) HandleEntry { Source* object; unsigned tag; };
extern HandleEntry g_handles[];                             // 0x11e8cf0
__forceinline Source* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Source* object = q->object;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.object = object;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.object;
    return 0;
}

struct Transform;
struct Quat {
    float x, y, z, w;
    Quat& FromMatrix(const Transform&);                     // 0x468cc0
};
extern const float g_two;
struct Transform {
    float m[9];
    float position[3];
    Transform& operator=(const Transform&);                 // 0x4010f0
    __forceinline void SetRotation(const Quat& q) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
    }
};
struct __declspec(align(16)) Matrix44 { float m[16]; };
void __cdecl Matrix_CopyTransform(Matrix44*, const Transform&); // 0x609f40
struct Node { Transform GetTransform(); };                     // 0x528510
struct Config { char pad0[0x8a0]; int* nodeIndex; };
struct ConfigRef { unsigned id; Config* Get(); };              // 0x6fd750

struct IdVec;
struct PairVec;
struct IdSet;
struct GroupSet;
struct __declspec(align(16)) ShapeCaster {
    int data[0x120 / 4];
    ShapeCaster(int, unsigned short, const Matrix44&, Shape*); // 0xbd6cc0
    ~ShapeCaster();                                           // 0xbd6ed0
    void Collect(IdVec*, PairVec*, IdSet*, GroupSet*);         // 0xbd7c50
};
struct Lock {
    void EnterWrite();                                         // 0xbbb660
    void LeaveWrite();                                         // 0xbbb6a0
    void EnterRead();                                          // 0xbbb5b0
    void LeaveRead();                                          // 0xbbb600
};
struct World {
    char pad0[0x130];
    Lock lock;
    bool Query(ShapeCaster*);                                  // 0x60eaa0
};
extern World* g_world;                                         // 0x12790c4
static inline Lock* GetWorldLock(World* world) { return world ? &world->lock : 0; }
struct WriteGuard {
    WriteGuard() { g_world->lock.EnterWrite(); }
    ~WriteGuard() {
        World* world = g_world;
        // The world remains live while its write lock is held.
        __assume(world != 0);
        GetWorldLock(world)->LeaveWrite();
    }
};
struct ReadGuard {
    ReadGuard() { g_world->lock.EnterRead(); }
    ~ReadGuard() { g_world->lock.LeaveRead(); }
};

struct Body {
    char pad0[0x1c];
    ConfigRef config;
    char pad20[0xa0 - 0x20];
    unsigned source;
    char pada4[0x15c - 0xa4];
    int firstIndex;
    Node** nodes;
    bool IsBusy();                                             // 0x7a96f0
    void GetPose(Transform&);                                  // 0x7af4c0
    bool Physics_ProbeBodyPairs(IdVec*, PairVec*, IdSet*, GroupSet*);
};

// FUNCTION: 00943210
bool Body::Physics_ProbeBodyPairs(IdVec* ids, PairVec* pairs, IdSet* known, GroupSet* groups)
{
    Source* src = Resolve(&g_handles[source & 0xffff], source);
    if (src && src->shape) {
        World* world = g_world;
        Transform transform;
        if (IsBusy()) {
            GetPose(transform);
        } else {
            int index = *config.Get()->nodeIndex;
            Node* node = nodes[index - firstIndex];
            transform = node->GetTransform();
            Transform pose;
            GetPose(pose);
            Quat rotation;
            rotation.FromMatrix(pose);
            transform.SetRotation(rotation);
        }
        Matrix44 matrix;
        Matrix_CopyTransform(&matrix, transform);
        unsigned short group = src->group;
        ShapeCaster caster(0x17, group, matrix, src->shape);
        bool hit;
        {
            WriteGuard guard;
            hit = world->Query(&caster);
        }
        if (hit) {
            ReadGuard guard;
            caster.Collect(ids, pairs, known, groups);
            return true;
        }
    }
    return false;
}
