// STATUS: MATCH
// DOES: [Physics] Finds the parts of a mesh shape that a moving shape can touch: builds the box around its whole movement of this step and asks the bounding tree for the hits. With a cached box it skips the query while the new box still fits, else it stores a larger box.
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkpBvTreeAgent::calcAabbAndQueryTree, the out-of-line copy (inlined in 00a8beb0 and 00a8ea10)
typedef float hkReal;
typedef unsigned int hkpShapeKey;

template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };

struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return (m_bool != 0) ? true : false; }
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkVector4Comparison {
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct hkRotation;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void addMul4(float rs, const hkVector4& a) { const float r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setAll(float rs) { x = rs; y = rs; z = rs; w = rs; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void setMul4B(const float& rs, const hkVector4& a) { const float r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w;
    }
    __forceinline void _setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0.x)[c * 4 + r]; }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0.x)[c * 4 + r]; }
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& t, const hkVector4& v) {
    const hkReal v0 = v.x; const hkReal v1 = v.y; const hkReal v2 = v.z; hkVector4& d = *this; d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2; d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2; d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2; d(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3); hkReal v1 = v(1) - t(1,3); hkReal v2 = v(2) - t(2,3); hkVector4& d = *this; d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2; d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2; d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2; d(3) = 0.0f;
}
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline hkBool contains(const hkAabb& other) const {
        hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
        hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
        hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0;
    }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;   // +0x18
  virtual void v7(); virtual void v8(); virtual void v9();
  virtual void queryAabb(const hkAabb& aabb, hkArray<hkpShapeKey>& hits) const;     // +0x28
  int pad_4; int pad_8;
  int m_type;
};
struct hkpCdBody {
  const hkpShape* m_shape; hkpShapeKey m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
  __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo { char pad00[0x10]; hkBool m_useContinuousPhysics; };
struct hkpProcessCollisionInput {
  void* m_dispatcher;
  hkReal m_tolerance;                                  // 0x04
  char pad08[0x18];
  hkStepInfo m_stepInfo;                               // 0x20
  hkpCollisionQualityInfo* m_collisionQualityInfo;     // 0x30
  __forceinline hkReal getTolerance() const { return m_tolerance; }
};

struct hkpBvTreeAgent {
    static hkResult calcAabbAndQueryTree(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkTransform& bTa,
                                                       const hkVector4& linearTimInfo, const hkpProcessCollisionInput& input,
                                                       hkAabb* cachedAabb, hkArray<hkpShapeKey>& hitListOut);
};

// FUNCTION: 00a73d70
hkResult hkpBvTreeAgent::calcAabbAndQueryTree(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkTransform& bTa, const hkVector4& linearTimInfo, const hkpProcessCollisionInput& input, hkAabb* cachedAabb, hkArray<hkpShapeKey>& hitListOut)
    {
        const hkMotionState* msA = bodyA.getMotionState();
        const hkMotionState* msB = bodyB.getMotionState();
        hkVector4 timInfo; timInfo._setRotatedInverseDir(msB->getTransform().getRotation(), linearTimInfo);
        hkAabb aabb;
        hkVector4 aabbExtents;
        if (input.m_collisionQualityInfo->m_useContinuousPhysics) {
            const hkReal radiusB = msB->m_objectRadius; const hkReal& angleB = msB->m_deltaAngle(3); hkReal secondOrderError = angleB * angleB * radiusB;
            {
                hkReal angError = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
                hkReal radius = input.getTolerance() * 0.5f + (angError + secondOrderError);
                const hkpShape* shapeA = bodyA.getShape();
                shapeA->getAabb(bTa, radius, aabb);
            }
            hkVector4 relPos;
            {   // restrict the aabb to the worst case radius size
                const hkReal radius = input.getTolerance() * 0.5f + msA->m_objectRadius + secondOrderError; hkVector4 radius4; radius4.setAll(radius);
                relPos._setTransformedInversePos(bodyB.getTransform(), msA->getSweptTransform().m_centerOfMass1);
                hkVector4 maxR; maxR.setAdd4(relPos, radius4);
                hkVector4 minR; minR.setSub4(relPos, radius4);
                aabb.m_min.setMax4(aabb.m_min, minR);
                aabb.m_max.setMin4(aabb.m_max, maxR);
            }
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
            if (msB->m_deltaAngle(3) > 0.0f) {
                hkVector4 arm; arm.setSub4(relPos, msB->getSweptTransform().m_centerOfMassLocal);
                hkVector4 offsetOut; offsetOut.setCross(arm, msB->m_deltaAngle);
                hkReal f = msB->getSweptTransform().getInvDeltaTime() * input.m_stepInfo.m_deltaTime;
                timInfo.addMul4(f, offsetOut);
            }
            hkVector4 zero; zero.setZero4();
            hkVector4 minPath; minPath.setMin4(zero, timInfo);
            hkVector4 maxPath; maxPath.setMax4(zero, timInfo);
            aabb.m_min.add4(minPath);
            aabb.m_max.add4(maxPath);
        } else {
            bodyA.getShape()->getAabb(bTa, input.getTolerance() * 0.5f, aabb);
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
        }
        if (cachedAabb) {
            if (cachedAabb->contains(aabb)) return HK_FAILURE;
            // expand the cached aabb against the direction of movement
            hkVector4 zero; zero.setZero4();
            hkVector4 minP; minP.setMin4(zero, timInfo);
            hkVector4 maxP; maxP.setMax4(zero, timInfo);
            hkVector4 tol4; tol4.setAll(input.getTolerance() * 0.5f);
            aabb.m_min.sub4(tol4);
            aabb.m_max.add4(tol4);
            timInfo.setMul4B(-2.0f, maxP);
            hkVector4 minPath; minPath.setMul4B(-2.0f, minP);
            hkVector4 limit; limit.setMul4B(0.4f, aabbExtents);
            minPath.setMin4(minPath, limit);
            hkVector4 negLimit; negLimit.setNeg4(limit);
            timInfo.setMax4(timInfo, negLimit);
            aabb.m_min.add4(timInfo);
            aabb.m_max.add4(minPath);
            *cachedAabb = aabb;
        }
        bodyB.getShape()->queryAabb(aabb, hitListOut);
        return HK_SUCCESS;
    }
