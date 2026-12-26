// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Tests a ray against an object the world search has found, when the filter allows it, and keeps the nearest hit.
// NAME: hkSimpleWorldRayCaster_AddBroadPhaseHandle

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

    __forceinline void _setRotatedDir(const hkRotation& r, const hkVector4& v);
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

__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) {
    const hkReal& dq0 = v.x;
    const hkReal v0 = v(0);
    const hkReal v1 = v(1);
    const hkReal v2 = v(2);

    hkVector4& d = *this;
    d(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    d(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    d(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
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

struct hkpShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    char m_pad[0x3c];
};

struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput {
    const hkpCollidable* m_rootCollidable;
};

struct hkpShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const;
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

class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector {
public:
    virtual hkReal addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex);

    const hkpWorldRayCastInput* m_input;
    const hkpRayCollidableFilter* m_filter;
    hkpWorldRayCastOutput* m_result;
    hkpShapeRayCastInput m_shapeInput;
};

// FUNCTION: 0x00bdb5c0
hkReal hkpSimpleWorldRayCaster::addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex) {
    const hkpCollidable* col = static_cast<const hkpCollidable*>(static_cast<const hkpTypedBroadPhaseHandle*>(broadPhaseHandle)->getOwner());
    const hkpShape* shape = col->getShape();

    if (shape) {
        if (m_filter->isCollisionEnabled(m_input[castIndex], *col)) {
            const hkTransform& trans = col->getTransform();
            m_shapeInput.m_from._setTransformedInversePos(trans, m_input[castIndex].m_from);
            m_shapeInput.m_to._setTransformedInversePos(trans, m_input[castIndex].m_to);
            m_shapeInput.m_filterInfo = m_input[castIndex].m_filterInfo;
            bool ok;
            { hkBool hit = shape->castRay(m_shapeInput, *m_result); ok = hit; }
            if (ok) {
                m_result->m_rootCollidable = col;
                m_result->m_normal._setRotatedDir(trans.getRotation(), m_result->m_normal);
            }
        }
    }
    return m_result->m_hitFraction;
}
