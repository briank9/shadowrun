// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Called for each object near a ray: if the filter allows it, tests the ray against its shape in the space of the object, and returns how much of the ray is still of interest.
// NAME: hkWorldRayCaster_addBroadPhaseHandle

typedef float hkReal;

struct hkBool {
    char m_bool;
    operator bool() const { return m_bool != 0; }
};

struct hkRotation;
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

    const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
    const hkRotation& getRotation() const { return m_rotation; }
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

struct hkpCollidable {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;

    const hkpShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkpBroadPhaseHandle {
    unsigned int m_id;
};

struct hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle {
    char m_type;
    signed char m_ownerOffset;

    void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

struct hkpWorldRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    hkBool m_enableShapeCollectionFilter;
    unsigned int m_filterInfo;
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

struct hkpRayCollidableFilter {
    virtual ~hkpRayCollidableFilter();
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput& a, const hkpCollidable& b) const;
};

class hkpBroadPhaseCastCollector {
public:
    virtual ~hkpBroadPhaseCastCollector() {}
    virtual hkReal addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex) = 0;
};

class hkpWorldRayCaster : public hkpBroadPhaseCastCollector {
public:
    virtual hkReal addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex);

    const hkpWorldRayCastInput* m_input;
    const hkpRayCollidableFilter* m_filter;
    hkpRayHitCollector* m_collectorBase;
    int m_collectorStriding;
    hkpShapeRayCastInput m_shapeInput;
};

// FUNCTION: 0x00a6cbe0
hkReal hkpWorldRayCaster::addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex) {
    const hkpCollidable* col = static_cast<const hkpCollidable*>(static_cast<const hkpTypedBroadPhaseHandle*>(broadPhaseHandle)->getOwner());
    const hkpShape* shape = col->getShape();
    hkpRayHitCollector& collector = *(hkpRayHitCollector*)((char*)m_collectorBase + castIndex * m_collectorStriding);

    if (shape) {
        const hkpWorldRayCastInput& input = m_input[castIndex];
        if (m_filter->isCollisionEnabled(input, *col)) {
            const hkTransform& trans = col->getTransform();
            m_shapeInput.m_from._setTransformedInversePos(trans, m_input->m_from);
            m_shapeInput.m_to._setTransformedInversePos(trans, input.m_to);
            m_shapeInput.m_filterInfo = input.m_filterInfo;
            shape->castRayWithCollector(m_shapeInput, *col, collector);
        }
    }
    return collector.getEarlyOutHitFraction();
}
