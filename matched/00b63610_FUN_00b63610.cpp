// STATUS: MATCH
// FILLER: the type test around getContainer() emits no code (cl joins the equal arms); it gives the shape type its register eax
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Adds the volume, mass, centre and inertia of a shape (with all its child shapes) to a running total.
// NAME: hkInertiaTensorComputer::computeShapeVolumeMassPropertiesRecursive
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_current;                                         // 0x20
    char* m_prev;
    char* m_base;                                            // 0x28
    char* m_end;                                             // 0x2c
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytes) {
        nbytes = (nbytes + 16) & ~15;
        char* cur = m_current;
        char* next = cur + nbytes;
        if (next <= m_end) { m_current = next; return cur; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_base) onStackUnderflow(p);
    }
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);       // 0xa4dc60

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
template <typename T> struct hkLocalBuffer {
    T* m_data;
    __forceinline hkLocalBuffer(int n) { m_data = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
    __forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_data); }
};

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setTransformedPos(const hkTransform& t, const hkVector4& p);   // 0xb3bfa0
};
struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    __forceinline hkMatrix3() {}
    __forceinline void setZero() { c0.set(0, 0, 0, 0); c1.set(0, 0, 0, 0); c2.set(0, 0, 0, 0); }
    __forceinline void setIdentity() { setZero(); c0.x = 1.0f; c1.y = 1.0f; c2.z = 1.0f; }
    void mul(float s);                                       // 0xb41c00
};
struct hkTransform {
    hkMatrix3 r;
    hkVector4 t;
    __forceinline hkTransform() {}
    hkTransform& operator=(const hkTransform& o);            // 0x5048d0
    __forceinline void setCopy(const hkTransform& o) {
        hkVector4 a(o.r.c0), b(o.r.c1), c(o.r.c2), d(o.t); r.c0 = a; r.c1 = b; r.c2 = c; t = d;
    }
    void setMul(const hkTransform& a, const hkTransform& b); // 0xb3cf00
};
struct hkMassProperties {
    float m_volume, m_mass;
    hkVector4 m_centerOfMass;
    hkMatrix3 m_inertiaTensor;
    __forceinline hkMassProperties() : m_volume(0.0f), m_mass(0.0f) { m_centerOfMass.setZero4(); m_inertiaTensor.setZero(); }
    hkMassProperties& operator=(const hkMassProperties& o);  // 0xb64480
};
struct hkMassElement {
    hkMassProperties m_properties;
    hkTransform m_transform;
    hkMassElement();                                         // 0xb646c0
    __forceinline void operator=(const hkMassElement& o) { m_properties = o.m_properties; m_transform = o.m_transform; }
};

struct hkShape;
struct hkShapeContainer {
    virtual ~hkShapeContainer();
    virtual int getNumChildShapes() const;
    virtual unsigned getFirstKey() const;
    virtual unsigned getNextKey(unsigned key) const;
    virtual unsigned getCollisionFilterInfo(unsigned key) const;
    virtual const hkShape* getChildShape(unsigned key, char* buffer) const;
};
struct hkSphere { hkVector4 m_pos; };
struct hkShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkShapeContainer* getContainer() const;                       // 0x10
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual int getNumCollisionSpheres() const;                                 // 0x20
    virtual const hkSphere* getCollisionSpheres(hkSphere* buffer) const;        // 0x24
    unsigned short m_memSize; short m_refCount;
    unsigned m_userData;
    int m_type;                                              // 0xc
};
struct hkConvexShape : hkShape { float m_radius; };          // 0x10
struct hkConvexVerticesShape : hkConvexShape {};
struct hkPackedConvexVerticesShape : hkConvexShape {};
struct hkSphereShape : hkConvexShape {
    hkSphereShape(float radius);                             // 0xa51db0
};
struct hkCylinderShape : hkConvexShape {
    float m_cylRadius; float m_pad[2];
    hkVector4 m_a, m_b;                                      // 0x20
    float getCylinderRadius() const;                         // 0xa655c0
};
struct hkTriangleShape : hkConvexShape { float m_pad[3]; hkVector4 m_vertices[3]; };
struct hkBoxShape : hkConvexShape { float m_pad[3]; hkVector4 m_halfExtents; };
struct hkCapsuleShape : hkConvexShape { float m_pad[3]; hkVector4 m_a, m_b; };
struct hkConvexTranslateShape : hkConvexShape { int m_pad; const hkShape* m_child; int m_pad2; hkVector4 m_translation; };
struct hkConvexTransformShape : hkConvexShape { int m_pad; const hkShape* m_child; int m_pad2; hkTransform m_transform; };
struct hkTransformShape : hkShape { int m_pad; const hkShape* m_child; int m_pad2[6]; hkTransform m_transform; };
struct hkBvTreeShape : hkShape {};
struct hkShapeCollection : hkShape {};
struct hkBvShape : hkShape { int m_pad[2]; const hkShape* m_child; };
struct hkMultiSphereShape : hkShape { int m_numSpheres; int m_pad[3]; hkVector4 m_spheres[8]; };

enum hkResult { HK_SUCCESS, HK_FAILURE };
hkResult computeSphereVolumeMassProperties(float radius, float mass, hkMassProperties& result);              // 0xb5ec80
hkResult computeBoxVolumeMassProperties(const hkVector4& halfExtents, float mass, hkMassProperties& result); // 0xb5ed30
hkResult computeVertexHullVolumeMassProperties(const float* v, int striding, int n, float mass, hkMassProperties& result); // 0xb60e60
hkResult computeTriangleSurfaceMassProperties(const hkVector4& v0, const hkVector4& v1, const hkVector4& v2,
                                              float mass, float surfaceThickness, hkMassProperties& result); // 0xb61490
hkResult computeCapsuleVolumeMassProperties(const hkVector4& a, const hkVector4& b, float radius, float mass, hkMassProperties& result);  // 0xb62210
hkResult computeCylinderVolumeMassProperties(const hkVector4& a, const hkVector4& b, float radius, float mass, hkMassProperties& result); // 0xb62bd0
hkResult combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result);            // 0xb60140

enum {
    SHAPE_COLLECTION = 2, SHAPE_SPHERE, SHAPE_CYLINDER, SHAPE_TRIANGLE, SHAPE_BOX, SHAPE_CAPSULE,
    SHAPE_CONVEX_VERTICES, SHAPE_PACKED_CONVEX_VERTICES, SHAPE_LIST, SHAPE_MOPP,
    SHAPE_CONVEX_TRANSLATE, SHAPE_CONVEX_TRANSFORM, SHAPE_MULTI_SPHERE = 16, SHAPE_CONVEX_LIST,
    SHAPE_TRIANGLE_COLLECTION, SHAPE_BV_TREE, SHAPE_BV = 25, SHAPE_PLANE, SHAPE_USER_COLLECTION, SHAPE_TRANSFORM
};

// FUNCTION: 00b63610
void computeShapeMassPropertiesRecursive(const hkShape* shape, const hkTransform& localToWorld, hkMassProperties& result)
{
    hkMassProperties mp;
    switch (shape->m_type) {
    case SHAPE_SPHERE: {
        const hkSphereShape* s = (const hkSphereShape*)shape;
        computeSphereVolumeMassProperties(s->m_radius, 1.0f, mp);
        break;
    }
    case SHAPE_BOX: {
        const hkBoxShape* s = (const hkBoxShape*)shape;
        hkVector4 halfExtents(s->m_halfExtents);
        computeBoxVolumeMassProperties(halfExtents, 1.0f, mp);
        break;
    }
    case SHAPE_CONVEX_VERTICES:
    case SHAPE_PACKED_CONVEX_VERTICES: {
        int n;
        if (shape->m_type == SHAPE_CONVEX_VERTICES) n = ((const hkConvexVerticesShape*)shape)->getNumCollisionSpheres();
        else n = ((const hkPackedConvexVerticesShape*)shape)->getNumCollisionSpheres();
        hkLocalBuffer<hkSphere> buffer(n);
        const hkSphere* s = shape->getCollisionSpheres(buffer.m_data);
        computeVertexHullVolumeMassProperties((const float*)s, sizeof(hkSphere), n, 1.0f, mp);
        break;
    }
    case SHAPE_TRIANGLE: {
        const hkTriangleShape* s = (const hkTriangleShape*)shape;
        hkVector4 v0(s->m_vertices[0]);
        hkVector4 v1(s->m_vertices[1]);
        hkVector4 v2(s->m_vertices[2]);
        computeTriangleSurfaceMassProperties(v0, v1, v2, 1.0f, s->m_radius, mp);
        break;
    }
    case SHAPE_BV: {
        computeShapeMassPropertiesRecursive(((const hkBvShape*)shape)->m_child, localToWorld, result);
        return;
    }
    case SHAPE_CONVEX_TRANSLATE: {
        const hkConvexTranslateShape* s = (const hkConvexTranslateShape*)shape;
        hkTransform local;
        local.r.setIdentity();
        local.t = s->m_translation;
        hkTransform world;
        world.setMul(localToWorld, local);
        computeShapeMassPropertiesRecursive(s->m_child, world, result);
        return;
    }
    case SHAPE_CONVEX_TRANSFORM: {
        const hkConvexTransformShape* s = (const hkConvexTransformShape*)shape;
        hkTransform world;
        world.setMul(localToWorld, s->m_transform);
        computeShapeMassPropertiesRecursive(s->m_child, world, result);
        return;
    }
    case SHAPE_TRANSFORM: {
        const hkTransformShape* s = (const hkTransformShape*)shape;
        hkTransform world;
        world.setMul(localToWorld, s->m_transform);
        computeShapeMassPropertiesRecursive(s->m_child, world, result);
        return;
    }
    case SHAPE_MULTI_SPHERE: {
        const hkMultiSphereShape* s = (const hkMultiSphereShape*)shape;
        for (int i = 0; i < s->m_numSpheres; i++) {
            const hkVector4& sphere = s->m_spheres[i];
            hkTransform world;
            world.setCopy(localToWorld);
            world.t.setTransformedPos(world, sphere);
            hkSphereShape child(sphere.w);
            computeShapeMassPropertiesRecursive(&child, world, result);
        }
        return;
    }
    case SHAPE_COLLECTION:
    case SHAPE_LIST:
    case SHAPE_MOPP:
    case SHAPE_CONVEX_LIST:
    case SHAPE_TRIANGLE_COLLECTION:
    case SHAPE_BV_TREE:
    case SHAPE_USER_COLLECTION: {
        const hkShapeContainer* container;
        // FILLER: see the header
        if (shape->m_type == SHAPE_MOPP || shape->m_type == SHAPE_BV_TREE) container = ((const hkBvTreeShape*)shape)->getContainer();
        else container = ((const hkShapeCollection*)shape)->getContainer();
        __declspec(align(16)) char buffer[512];
        for (unsigned key = container->getFirstKey(); key != 0xffffffff; key = container->getNextKey(key)) {
            const hkShape* child = container->getChildShape(key, buffer);
            if (child) computeShapeMassPropertiesRecursive(child, localToWorld, result);
        }
        return;
    }
    case SHAPE_CAPSULE: {
        const hkCapsuleShape* s = (const hkCapsuleShape*)shape;
        computeCapsuleVolumeMassProperties(s->m_a, s->m_b, s->m_radius, 1.0f, mp);
        break;
    }
    case SHAPE_CYLINDER: {
        const hkCylinderShape* s = (const hkCylinderShape*)shape;
        computeCylinderVolumeMassProperties(s->m_a, s->m_b, s->getCylinderRadius(), 1.0f, mp);
        break;
    }
    case SHAPE_PLANE:
        return;
    }

    if (mp.m_volume != 0.0f) {
    mp.m_mass *= mp.m_volume;
    mp.m_inertiaTensor.mul(mp.m_volume);

    hkArray<hkMassElement> elements;
    {
        hkMassElement total;
        total.m_properties = result;
        elements.pushBack(total);
    }
    {
        hkMassElement added;
        added.m_properties = mp;
        added.m_transform = localToWorld;
        elements.pushBack(added);
    }
    combineMassProperties(elements, result);
    }
}
