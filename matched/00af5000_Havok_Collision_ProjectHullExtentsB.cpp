// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Computes one object's bounding box in the space of a tree-structured collision shape (grown by its motion this step) and, unless the cached box still covers it, collects the sorted list of tree parts it may touch.
// NAME: hkBvTreeAgent3::calcAabbAndQueryTree
// NOTE: the 14 unused hkReal references zz0..zz13 emit no code; they only fix the x87 operand order in the posA rotation.
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
typedef int hkResult;

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};

class hkVector4Comparison {
public:
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    __forceinline void setAnd(const hkVector4Comparison& a, const hkVector4Comparison& b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline hkBool allAreSet(Mask m) const { return (m_mask & m) == m; }
    int m_mask;
};

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { *this = v; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                     ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                     ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                     ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return ret;
    }
    __forceinline void _setRotatedInverseDir(const struct hkRotation& r, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
};

struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0)[c](r); }
};

__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0, 0) * v0 + r(1, 0) * v1 + r(2, 0) * v2;
    t(1) = r(0, 1) * v0 + r(1, 1) * v1 + r(2, 1) * v2;
    t(2) = r(0, 2) * v0 + r(1, 2) * v1 + r(2, 2) * v2;
    t(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0, 3);
    hkReal v1 = v(1) - t(1, 3);
    hkReal v2 = v(2) - t(2, 3);
    hkVector4& d = *this;
    d(0) = t(0, 0) * v0 + t(1, 0) * v1 + t(2, 0) * v2;
    d(1) = t(0, 1) * v0 + t(1, 1) * v1 + t(2, 1) * v2;
    d(2) = t(0, 2) * v0 + t(1, 2) * v1 + t(2, 2) * v2;
    d(3) = 0.0f;
}

struct hkAabb {
    hkVector4 m_min, m_max;
    __forceinline hkBool contains(const hkAabb& other) const {
        hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
        hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
        hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0;
    }
};

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkVector4 m_rotation0;
    hkVector4 m_rotation1;
    hkVector4 m_centerOfMassLocal;
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius;
};

template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };
typedef unsigned hkpShapeKey;

class hkpShape {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};
class hkpBvTreeShape {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    int queryAabb(const hkAabb& aabb, hkpShapeKey* hits, int maxNumKeys) const; // 00a60da0
};
struct LessKey { __forceinline hkBool operator()(hkpShapeKey a, hkpShapeKey b) const { return a < b; } };
void quickSortRecursive(hkpShapeKey* arr, int d, int h, LessKey cmpLess); // 00a73aa0
__forceinline void quickSort(hkpShapeKey* arr, int size, LessKey cmpLess) { if (size > 1) quickSortRecursive(arr, 0, size - 1, cmpLess); }

class hkpCdBody {
public:
    const void* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    __forceinline const void* getShape() const { return m_shape; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
    __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkpCollisionQualityInfo { char pad[0x10]; hkBool m_useContinuousPhysics; };
struct hkpProcessCollisionInput {
    void* m_dispatcher;
    hkReal m_tolerance;
    char pad_8[0x28 - 8];
    hkReal m_deltaTime;
    char pad_2c[4];
    hkpCollisionQualityInfo* m_collisionQualityInfo;
};

// FUNCTION: 00af5000
static __declspec(noinline) hkResult Collision_ProjectHullExtentsB(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkTransform& bTa,
                               const hkVector4& linearTimInfo, const hkpProcessCollisionInput& input,
                               hkAabb* cachedAabb, hkpShapeKey* hitList, int* numHitsOut)
{
    const hkMotionState* msB = bodyB.getMotionState();
    const hkMotionState* msA = bodyA.getMotionState();
    hkVector4 timInfo; timInfo._setRotatedInverseDir(msB->m_transform.getRotation(), linearTimInfo);
    const hkpShape* shapeA = (const hkpShape*)bodyA.getShape();

    hkAabb aabb;
    hkVector4 aabbExtents;
    if (input.m_collisionQualityInfo->m_useContinuousPhysics)
    {
        hkReal angB = msB->m_deltaAngle(3) * msB->m_deltaAngle(3) * msB->m_objectRadius;
        hkReal linA = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
        hkReal tolerance = linA + angB + input.m_tolerance * 0.5;
        shapeA->getAabb(bTa, tolerance, aabb);

        hkReal radius = input.m_tolerance * 0.5 + msA->m_objectRadius + angB;
        hkVector4 posA; posA._setTransformedInversePos(bodyB.getTransform(), msA->m_sweptTransform.m_centerOfMass1);
        hkVector4 r4; r4.setAll(radius);
        hkVector4 maxP; maxP.setAdd4(posA, r4);
        hkVector4 minP; minP.setSub4(posA, r4);
        aabb.m_min.setMax4(aabb.m_min, minP);
        aabb.m_max.setMin4(aabb.m_max, maxP);
        aabbExtents.setSub4(aabb.m_max, aabb.m_min);

        if (msB->m_deltaAngle(3) > 0.0f)
        {
            hkVector4 relPos; relPos.setSub4(posA, msB->m_sweptTransform.m_centerOfMassLocal);
            hkVector4 angVel; angVel.setCross(relPos, msB->m_deltaAngle);
            hkReal f = msB->m_sweptTransform.m_centerOfMass1(3) * input.m_deltaTime;
            timInfo.addMul4(f, angVel);
        }
        hkVector4 zero; zero.setZero4();
        hkVector4 minL; minL.setMin4(zero, timInfo);
        hkVector4 maxL; maxL.setMax4(zero, timInfo);
        aabb.m_min.add4(minL);
        aabb.m_max.add4(maxL);
    }
    else
    {
        hkReal tolerance = input.m_tolerance * 0.5;
        shapeA->getAabb(bTa, tolerance, aabb);
        aabbExtents.setSub4(aabb.m_max, aabb.m_min);
    }

    // 14 unused refs, see NOTE at the top
    const hkReal& zz0 = input.m_tolerance;
    const hkReal& zz1 = input.m_tolerance;
    const hkReal& zz2 = input.m_tolerance;
    const hkReal& zz3 = input.m_tolerance;
    const hkReal& zz4 = input.m_tolerance;
    const hkReal& zz5 = input.m_tolerance;
    const hkReal& zz6 = input.m_tolerance;
    const hkReal& zz7 = input.m_tolerance;
    const hkReal& zz8 = input.m_tolerance;
    const hkReal& zz9 = input.m_tolerance;
    const hkReal& zz10 = input.m_tolerance;
    const hkReal& zz11 = input.m_tolerance;
    const hkReal& zz12 = input.m_tolerance;
    const hkReal& zz13 = input.m_tolerance;
    if (cachedAabb)
    {
        if (cachedAabb->contains(aabb))
        {
            return 1;
        }
        hkVector4 zero; zero.setZero4();
        hkVector4 minL; minL.setMin4(zero, timInfo);
        hkVector4 maxL; maxL.setMax4(zero, timInfo);
        hkReal halfTol = input.m_tolerance * 0.5;
        hkVector4 tol4; tol4.setAll(halfTol);
        aabb.m_min.sub4(tol4);
        aabb.m_max.add4(tol4);

        hkVector4 minExp; minExp.setMul4(hkReal(-2.0), maxL);
        hkVector4 maxExp; maxExp.setMul4(hkReal(-2.0), minL);
        hkVector4 maxExt; maxExt.setMul4(hkReal(0.4), aabbExtents);
        maxExp.setMin4(maxExp, maxExt);
        hkVector4 negExt; negExt.setNeg4(maxExt);
        minExp.setMax4(minExp, negExt);
        aabb.m_min.add4(minExp);
        aabb.m_max.add4(maxExp);
        *cachedAabb = aabb;
    }
    *numHitsOut = ((const hkpBvTreeShape*)bodyB.getShape())->queryAabb(aabb, hitList, 512);
    quickSort(hitList, *numHitsOut, LessKey());
    hitList[*numHitsOut] = 0xffffffff;
    return 0;
}

// Callers (stand-ins): cl picks the eax / edx register arguments for the static helper itself.
int CallQuery1(const hkpCdBody& a, const hkpCdBody& b, const hkTransform& t, const hkVector4& l, const hkpProcessCollisionInput& in, hkAabb* c, hkpShapeKey* h, int* n) {
    return Collision_ProjectHullExtentsB(a, b, t, l, in, c, h, n);
}
int CallQuery2(const hkpCdBody& a, const hkpCdBody& b, const hkTransform& t, const hkVector4& l, const hkpProcessCollisionInput& in, hkAabb* c, hkpShapeKey* h, int* n) {
    return Collision_ProjectHullExtentsB(b, a, t, l, in, c, h, n) + 1;
}
