// STATUS: MATCH
// DOES: [Physics] Collects the triangles of the level geometry near a point: asks the physics world which bodies a sphere there touches and gathers the triangles of each accepted mesh.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;                             // 0x195b754
struct hkThreadMemory { void freeChunk(void* p, int nbytes, int cl); };   // 0xa49ce0
struct hkArrayU32 {
    unsigned* m_data;
    int m_size;
    unsigned m_capacityAndFlags;
    __forceinline hkArrayU32() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000u) {}
    __forceinline ~hkArrayU32() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) { int n = m_capacityAndFlags & 0x3fffffff; hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsIdx); mem->freeChunk(m_data, n * sizeof(unsigned), 0x15); }
    }
    __forceinline const unsigned& operator[](int i) const { return m_data[i]; }
};
struct Vec3 { float x, y, z; __forceinline Vec3() {} };
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    __forceinline hkTransform() {}
    __forceinline void setIdentity3() { c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f; c1.x = 0.0f; c1.z = 0.0f; c1.w = 0.0f; c2.x = 0.0f; c2.y = 0.0f; c2.w = 0.0f; c0.x = 1.0f; c1.y = 1.0f; c2.z = 1.0f; }
    void setInverse(const hkTransform& o);                 // 0xb3ce60
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline hkAabb(const hkVector4& a, const hkVector4& b) { m_min = a; m_max = b; } };
void __cdecl Vec4ToVec3(Vec3* out, const hkVector4* in);   // 0x609fb0
struct MaterialId { unsigned v; __forceinline MaterialId() : v(3) {} };
struct Collector {                                         // vector<Vec3>
    int alloc;
    Vec3 *first, *last, *end;
    unsigned Count() const;                                // 0x5057f0
    void Append(const Vec3& v);                            // 0x5071e0
    void Resize(unsigned n, Vec3 v);                       // 0x506df0
    void Resize(unsigned n) { Resize(n, Vec3()); }
    unsigned Size() const { return first == 0 ? 0 : last - first; }
};
struct Filter { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual bool Accept(const MaterialId& m);
    virtual bool AcceptBody(const struct hkpCollidable* c);   // +0x90
    bool CollectTrianglesNear(const struct Extent& e, float scale, const Vec3& where, Collector* out);
};   // +0x8c
struct hkpShape { int pad0[3]; int m_type; };
struct TriangleShape : hkpShape { int pad10[4]; hkVector4 m_verts[3]; };   // type 5, vertices at +0x20
struct ShapeContainer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const hkpShape* getChildShape(unsigned key, void* buffer) const;   // +0x14
};
struct MeshShape : hkpShape {                              // type 0x12
    ShapeContainer m_container;                            // +0x10
    int pad14[7];
    int m_numBits;                                         // +0x30
    int pad34[15];
    MaterialId* m_materials;                               // +0x70
    __forceinline int Part(unsigned key) const { return key >> (32 - m_numBits); }
    __forceinline MaterialId Material(unsigned key) const { const int p = Part(key); MaterialId r; r = m_materials[p]; return r; }
};
struct MoppShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void queryAabb(const hkAabb& aabb, hkArrayU32& keys) const;   // +0x28
    int pad4[2];
    int m_type;                                            // +0x0c
    int pad10;
    const MeshShape* m_child;                              // +0x14
};
// 0x507630, needed here: static, its register arguments (center in ecx, out in edx) come from seeing the body
static __declspec(noinline) bool CollectTriangles(Filter* filter, const MoppShape* mopp, const hkTransform& tx, const hkVector4& halfExtents, unsigned maxCount, const hkVector4& center, Collector* out) {
    if (mopp->m_type == 0x1b) {
        const MeshShape* mesh = mopp->m_child;
        if (mesh->m_type == 0x12) {
            hkTransform inv;
            inv.setInverse(tx);
            hkVector4 local;
            local.setTransformedPos(inv, center);
            hkVector4 hi;
            hi.setAdd4(halfExtents, local);
            hkVector4 lo;
            lo.setSub4(local, halfExtents);
            hkAabb aabb(lo, hi);
            hkArrayU32 keys;
            mopp->queryAabb(aabb, keys);
            if (keys.m_size > 0) { int i = 0; do {
                MaterialId m = mesh->Material(keys[i]);
                if (filter->Accept(m)) {
                    __declspec(align(16)) char buffer[512];
                    const hkpShape* s = mesh->m_container.getChildShape(keys[i], buffer);
                    if (s->m_type == 5) {
const TriangleShape* tri = (const TriangleShape*)s; const hkVector4* q = tri->m_verts; if (out->Count() >= maxCount) return false; for (int j = 0; j < 3; ++j) { hkVector4 w; w.setTransformedPos(tx, q[j]); Vec3 v; Vec4ToVec3(&v, &w); out->Append(v); }
                    }
                }
             ++i; } while (i < keys.m_size); }
        }
    }
    return true;
}

void ToVec4(hkVector4* out, const Vec3* in);               // 0x609fd0
struct Lock {
    int cs[6];
    int count;
    void EnterRead();                                      // 0xbbb5b0
    void LeaveRead();                                      // 0xbbb600
};
struct hkpCdBody {
    const MoppShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const void* shape, const hkTransform* t) { m_shape = (const MoppShape*)shape; m_motion = t; m_parent = 0; m_shapeKey = 0xffffffff; }
};
struct hkpBroadPhaseHandle { unsigned m_id; };
struct hkpTypedBroadPhaseHandle : hkpBroadPhaseHandle {
    signed char m_type;
    signed char m_ownerOffset;
    unsigned short m_quality;
    unsigned m_collisionFilterInfo;
    __forceinline hkpTypedBroadPhaseHandle(int type) { m_id = 0; m_type = (signed char)type; m_collisionFilterInfo = 0; }
};
struct MotionState { void SlerpTransformPose(float time, hkTransform& out); }; // 0xaa3940
struct hkpCollidable : hkpCdBody {
    signed char m_ownerOffset;
    unsigned char m_forceCollideOntoPpu;
    unsigned short m_shapeSizeOnSpu;
    hkpTypedBroadPhaseHandle m_broadPhaseHandle;
    float m_allowedPenetrationDepth;
    __forceinline hkpCollidable(const void* shape, const hkTransform* t, int type = 0) : hkpCdBody(shape, t), m_ownerOffset(0), m_broadPhaseHandle(type) {
        m_broadPhaseHandle.m_ownerOffset = -0x14; m_forceCollideOntoPpu = 0; m_shapeSizeOnSpu = 0;
    }
    __forceinline char* GetBody() const { if (m_broadPhaseHandle.m_type == 1) return (char*)this + m_ownerOffset; return 0; }
    const hkTransform& GetTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkpRootCdBodyPair { const hkpCollidable* a; unsigned keyA; const hkpCollidable* b; unsigned keyB; };
template<class T, int N> struct hkInplaceArray {
    T* data; int size; int cap;
    T storage[N];
    T& operator[](int i) { return *(data + i); }
    hkInplaceArray() : data(storage), size(0), cap(0x80000000 | N) {}
};
struct hkpCdBodyPairCollector {
    bool earlyOut;
    hkpCdBodyPairCollector() {}
    virtual ~hkpCdBodyPairCollector() {}
};
struct hkpAllCdBodyPairCollector : hkpCdBodyPairCollector {
    hkInplaceArray<hkpRootCdBodyPair, 16> hits;
    hkpAllCdBodyPairCollector() { reset(); }
    void reset() { hits.size = 0; earlyOut = false; }
    virtual ~hkpAllCdBodyPairCollector();                  // 0x506440
};
struct hkReferencedObject {
    unsigned short m_memSize; short m_refCount;
    virtual ~hkReferencedObject() {}
};
struct hkpSphereShape : hkReferencedObject {
    int m_userData, m_type; float m_radius;
    hkpSphereShape(float r);                               // 0xa51db0
};
struct hkpWorld {
    int pad0[2];
    struct { char pad0[0x10]; float time; float GetTime() const { return time; } }* clock; // +0x08
    char pad0c[0x68 - 0xc];
    void* input;                                           // +0x68
    float GetTime() const { return clock->time; }
    void getPenetrations(const hkpCollidable* c, const void* input, hkpCdBodyPairCollector& out); // 0xaa96d0
};
struct World {
    char pad0[0x130];
    Lock lock;                                             // +0x130
    char pad14c[0x154 - 0x14c];
    hkpWorld* hk;                                          // +0x154
};
extern World* g_world;                                     // 0x12790c4
struct ReadGuard {
    ReadGuard() { g_world->lock.EnterRead(); }
    ~ReadGuard() { g_world->lock.LeaveRead(); }
};
struct Mat4 { __declspec(align(16)) float m[16]; Mat4& operator=(const Mat4&); }; // 0x5048d0
struct Extent { char pad0[0x50]; float halfX, halfY; };
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a > b ? a : b; }

struct MotionState2 { hkTransform m_transform; hkVector4 m_swept[8]; };                        // hkMotionState
// FUNCTION: 00507960
bool Filter::CollectTrianglesNear(const Extent& e, float scale, const Vec3& where, Collector* out)
{
    hkpWorld* world = g_world->hk;
    float a = e.halfY * scale; float b = e.halfX * scale; float r = a > b ? a : b; r = r * 0.71f;
    hkpSphereShape sphere(r);
    hkVector4 center;
    ToVec4(&center, &where);
    MotionState2 ms; ms.m_transform.setIdentity3(); ms.m_transform.t = center; hkpCollidable body(&sphere, &ms.m_transform); unsigned maxCount = (unsigned)(r * 250.0f) * 3;
    maxCount = maxCount < 30 ? 30 : maxCount > 3000 ? 3000 : maxCount;
    ReadGuard lock;
    hkpAllCdBodyPairCollector collector;
    const void* input = world->input; world->getPenetrations(&body, input, collector);
    hkVector4 rad;
    rad.x = r; rad.y = r; rad.z = r; rad.w = r;
    const MoppShape* last = 0;
    for (int i = 0; i < collector.hits.size; ++i) {
        const hkpCollidable* c = collector.hits[i].b;
        if (AcceptBody(c)) {
            hkTransform tx;
            char* rb = c->GetBody(); if (rb) ((MotionState*)(rb + 0xa0))->SlerpTransformPose(g_world->hk->GetTime(), tx); else *(Mat4*)&tx = *(const Mat4*)&c->GetTransform();
            const MoppShape* shape = c->m_shape;
            if (shape != last) {
                last = shape;
                if (!CollectTriangles(this, shape, tx, rad, maxCount, center, out)) {
                    out->Resize(0);
                    break;
                }
            }
        }
    }
    return out->Size() > 0;
}
