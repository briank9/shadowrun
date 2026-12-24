// STATUS: MATCH
// DOES: [Physics] Creates two enlarged capsule shapes (1.5 and 1.8 times the length, 8 times the radius) and phantoms at the transforms of two ragdoll bodies.
// NAME: Havok::hk_00621900
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                  // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);    // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};
struct hkTransform { hkVector4 m_col0, m_col1, m_col2, m_translation; hkTransform& operator=(const hkTransform& o); }; // 0x5048d0
template<int CLS> struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline void* operator new(unsigned int nbytes) {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, CLS);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    __forceinline void operator delete(void* p) { hkReferencedObject* b = (hkReferencedObject*)p; hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, CLS); }
};
struct hkpCapsuleShape : hkReferencedObject<0x25> {
    int m_userData, m_type;
    float m_radius;                                        // 0x10
    int pad14[3];
    hkVector4 m_vertexA, m_vertexB;                        // 0x20, 0x30
    hkpCapsuleShape(const hkVector4& a, const hkVector4& b, float radius); // 0xa52b50
};
struct hkpShapePhantom : hkReferencedObject<0x2f> {
    int pad[(0x140 - 8) / 4];
    hkpShapePhantom(const hkpCapsuleShape* shape, const hkTransform& t, unsigned filterInfo); // 0xabec80
};
struct hkpRigidBody {
    char pad0[0x10];
    const hkpCapsuleShape* m_shape;                        // 0x10
    char pad14[0xb0 - 0x14];
    hkTransform m_transform;                               // 0xb0
};
struct RagdollInstance { int pad0[2]; hkpRigidBody** m_bodies; };
struct World;
struct State;
State* GetState(hkpCapsuleShape* shape);                   // 0x62df30
struct Desc { char pad[0x10]; unsigned short id; unsigned short Id() const { return id; } };
struct RagDoll {
    char pad0[0x1c];
    RagdollInstance* m_ragdoll;                            // 0x1c
    char pad20[0x90 - 0x20];
    hkpShapePhantom* m_phantomA;                           // 0x90
    hkpShapePhantom* m_phantomB;                           // 0x94
    hkpCapsuleShape* m_shapeA;                             // 0x98
    hkpCapsuleShape* m_shapeB;                             // 0x9c
    char pada0[0xa8 - 0xa0];
    int m_indexA;                                          // 0xa8
    char padac[0xb4 - 0xac];
    int m_indexB;                                          // 0xb4
    char padb8[0xd8 - 0xb8];
    Desc* m_desc;                                          // 0xd8
    char paddc[0x110 - 0xdc];
    unsigned m_layer;                                      // 0x110
    void RefreshChildrenState(World* w);                   // 0x6217e0
    void Activate(World* w, int unused);
};

// FUNCTION: 00621900
// SIZE: 970
void RagDoll::Activate(World* w, int unused)
{
    hkpRigidBody** bodies = m_ragdoll->m_bodies;
    hkpRigidBody* bodyA = bodies[m_indexA];
    hkpRigidBody* bodyB = bodies[m_indexB];
    const hkpCapsuleShape* shapeA = bodyA->m_shape;
    const hkpCapsuleShape* shapeB = bodyB->m_shape;
    hkVector4 a, b;
    float radius;
    a.setMul4(1.5f, shapeA->m_vertexA);
    b.setMul4(1.5f, shapeA->m_vertexB);
    { float t = shapeA->m_radius; radius = t * 8.0f; }
    m_shapeA = new hkpCapsuleShape(a, b, radius);
    a.setMul4(1.8f, shapeB->m_vertexA);
    b.setMul4(1.8f, shapeB->m_vertexB);
    { float t = shapeB->m_radius; radius = t * 8.0f; }
    m_shapeB = new hkpCapsuleShape(a, b, radius);
    unsigned filterInfo = (m_desc->Id() << 16) | m_layer;
    hkTransform ta, tb;
    ta = bodyA->m_transform;
    tb = bodyB->m_transform;
    m_phantomA = new hkpShapePhantom(m_shapeA, ta, filterInfo);
    m_phantomB = new hkpShapePhantom(m_shapeB, tb, filterInfo);
    GetState(m_shapeA);
    GetState(m_shapeB);
    RefreshChildrenState(w);
}
