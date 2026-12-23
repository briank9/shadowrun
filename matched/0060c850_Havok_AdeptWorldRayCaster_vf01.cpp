// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE2
// DOES: [Physics] Casts a world ray against one broad phase hit, using the object's own ray cast or its interpolated transform when needed.
// Game version of the stock hkpWorldRayCaster::addBroadPhaseHandle (matched/00a6cbe0_hkWorldRayCaster_vf01.cpp).
// NOTE: noalias on the two calls that fill the transform stands in for their bodies being visible in the original.

typedef float hkReal;

struct hkBool {
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

struct hkTransform;

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }

    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;

    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;

    hkTransform() {}
    __declspec(noalias) hkTransform& operator=(const hkTransform& o);   // 005048d0
    const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};

__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);

    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}

struct hkpShape;

struct TypeInfoNode {
    bool IsAncestorOf(TypeInfoNode* other);     // 00488ca0
};
extern TypeInfoNode* g_type_01279fc4;           // 0x01279fc4

struct hkpCollidable;
struct hkpWorldRayCastInput;
struct hkpShapeRayCastInput;
struct hkpRayHitCollector;

struct AdeptObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void castRay(const hkpCollidable& body, hkpShapeRayCastInput& local, const hkpWorldRayCastInput& input, hkpRayHitCollector& collector);

    int m_4;
    TypeInfoNode* m_type;
    bool isA(TypeInfoNode* t) { return m_type->IsAncestorOf(t); }
};

struct hkpPropertyValue {
    int m_lo, m_hi;
    hkpPropertyValue() : m_lo(0), m_hi(0) {}
    void* getPtr() const { return (void*)m_lo; }
};

struct hkpWorldObject {
    hkBool hasProperty(int key) const;              // 0060c780
    hkpPropertyValue getProperty(int key) const;    // 0060c720
};

struct hkpMotion {
    __declspec(noalias) void approxTransformAt(hkReal time, hkTransform& out);      // 00aa3940
};

struct hkpRigidBody {
    char m_pad[0xa0];
    hkpMotion m_motion;
};

struct hkpTypedBroadPhaseHandle {
    unsigned int m_id;
    char m_type;
    signed char m_ownerOffset;
    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

struct hkpCollidable {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const void* m_parent;
    signed char m_ownerOffset;
    char m_pad[7];
    signed char m_type;
    char m_pad2[3];
    unsigned int m_collisionFilterInfo;

    const hkpShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
    unsigned int getCollisionFilterInfo() const { return m_collisionFilterInfo; }
    int getType() const { return m_type; }
    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

inline hkpRigidBody* hkGetRigidBody(const hkpCollidable* c) {
    if (c->getType() == 1) return (hkpRigidBody*)c->getOwner();
    return 0;
}

struct hkpWorldRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    hkBool m_enableShapeCollectionFilter;
    unsigned int m_filterInfo;
    char m_pad[0x10];
};

struct hkpShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned int m_filterInfo;
    const void* m_rayShapeCollectionFilter;
};

struct hkpRayHitCollector {
    virtual void addRayHit();
    hkReal m_earlyOutHitFraction;
    hkReal getEarlyOutHitFraction() const { return m_earlyOutHitFraction; }
};

struct hkpShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCollidable& body, hkpRayHitCollector& collector) const;
};

struct hkpFilterBases { virtual void vf00(); int m_pad[4]; };
struct hkpRayCollidableFilter { virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput& a, const hkpCollidable& b) const; };
struct hkpGroupFilter : hkpFilterBases, hkpRayCollidableFilter {
    int m_pad18[7];
    unsigned int m_collisionLookupTable[32];

    __forceinline hkBool isEnabled(unsigned int infoA, unsigned int infoB) const {
        if (0 == ((infoA ^ infoB) & 0xffff0000)) {
            if ((infoA & 0xffff0000) != 0) {
                int idA = (infoA >> 5) & 0x1f;
                int ignoreB = (infoB >> 10) & 0x1f;
                if (idA == ignoreB) return false;
                int idB = (infoB >> 5) & 0x1f;
                int ignoreA = (infoA >> 10) & 0x1f;
                if (idB == ignoreA) return false;
                if (ignoreB == 0) return false;
                if (ignoreA == 0) return false;
            }
        }
        return (m_collisionLookupTable[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
    }
};

struct GameTime { char m_pad[0x10]; hkReal m_time; };
struct GameWorldInner { char m_pad[8]; GameTime* m_time; };
struct GameGlobals { char m_pad[0x154]; GameWorldInner* m_world; };
extern GameGlobals* g_012790c4;     // 0x012790c4

struct hkpBroadPhaseCastCollector {
    virtual ~hkpBroadPhaseCastCollector() {}
    virtual hkReal addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex) = 0;
};

struct AdeptWorldRayCaster : hkpBroadPhaseCastCollector {
    virtual hkReal addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex);

    const hkpWorldRayCastInput* m_input;
    const hkpRayCollidableFilter* m_filter;
    hkpRayHitCollector* m_collectorBase;
    int m_collectorStriding;
    hkpShapeRayCastInput m_shapeInput;
};

// FUNCTION: 0060c850 ?addBroadPhaseHandle@AdeptWorldRayCaster@@UAEMPBUhkpTypedBroadPhaseHandle@@H@Z
hkReal AdeptWorldRayCaster::addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex) {
    const hkpCollidable* col = static_cast<const hkpCollidable*>(h->getOwner());
    hkpRayHitCollector& collector = *(hkpRayHitCollector*)((char*)m_collectorBase + castIndex * m_collectorStriding);
    bool handled = false;
    const hkpWorldRayCastInput& input = m_input[castIndex];
    const hkpGroupFilter* filter = static_cast<const hkpGroupFilter*>(m_filter);

    if (filter->isEnabled(input.m_filterInfo, col->getCollisionFilterInfo())) {
        if (col->getType() == 2) {
            hkpWorldObject* obj = (hkpWorldObject*)col->getOwner();
            if (obj->hasProperty(1)) {
                hkpPropertyValue p = obj->getProperty(1);
                if (((AdeptObject*)p.getPtr())->isA(g_type_01279fc4)) {
                    ((AdeptObject*)p.getPtr())->castRay(*col, m_shapeInput, input, collector);
                    handled = true;
                }
            }
        }
        const hkpShape* shape = col->getShape();
        if (shape && !handled) {
            hkTransform trans;
            hkpRigidBody* body = hkGetRigidBody(col);
            if (body) {
                body->m_motion.approxTransformAt(g_012790c4->m_world->m_time->m_time, trans);
            } else {
                trans = col->getTransform();
            }
            m_shapeInput.m_from._setTransformedInversePos(trans, input.m_from);
            m_shapeInput.m_to._setTransformedInversePos(trans, input.m_to);
            m_shapeInput.m_filterInfo = input.m_filterInfo;
            shape->castRayWithCollector(m_shapeInput, *col, collector);
        }
    }
    return collector.getEarlyOutHitFraction();
}
