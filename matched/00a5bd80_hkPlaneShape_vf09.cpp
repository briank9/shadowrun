// STATUS: MATCH
// stock Havok form: castRayWithCollector, forceinline hkVector4 helpers, vptr padded to 16 (no pad before m_plane), float-wise operator=, delta not named (fp:precise would round it)
// FUNCTION: 0x00a5bd80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Tests a ray against a limited plane and reports the hit to a collector, if the hit point is inside the box of the plane.
// NAME: hkPlaneShape_castRayWithCollector

#include <math.h>

typedef float hkReal;

namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
}

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    bool allAreSet(Mask m) const { return (m_mask & m) == m; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void setAbs4(const hkVector4& a) {
        x = hkMath::fabs(a.x);
        y = hkMath::fabs(a.y);
        z = hkMath::fabs(a.z);
        w = hkMath::fabs(a.w);
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((y <= a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((z <= a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((w <= a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
};

struct hkShapeRayCastInput {
    hkVector4 m_from;      // 0x00
    hkVector4 m_to;        // 0x10
    int m_filterInfo;      // 0x20
    int pad24[3];
    hkReal m_radius;       // 0x30
    hkReal m_minDelta;     // 0x34
};

struct hkShapeRayCastCollectorOutput {
    hkVector4 m_normal;    // 0x00
    hkReal m_hitFraction;  // 0x10
    int m_extraInfo;       // 0x14
    hkShapeRayCastCollectorOutput() : m_hitFraction(1.0f), m_extraInfo(-1) {}
};

struct hkShapeRayCastOutput : public hkShapeRayCastCollectorOutput {
    int m_shapeKeys[8];    // 0x20
    int m_shapeKeyIndex;   // 0x40
    hkShapeRayCastOutput() { m_shapeKeys[0] = -1; m_shapeKeyIndex = 0; }
};

struct hkCdBody;

struct hkRayHitCollector {
    virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastCollectorOutput& hitInfo) = 0;
};

struct hkPlaneShape {
    hkVector4 m_plane;             // 0x10
    hkVector4 m_aabbCenter;        // 0x20
    hkVector4 m_aabbHalfExtents;   // 0x30

    virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkRayHitCollector& collector) const;
};

void hkPlaneShape::castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkRayHitCollector& collector) const {
    hkReal radius = input.m_radius;
    hkReal fromDist = m_plane.dot4xyz1(input.m_from) - radius;
    hkReal toDist = m_plane.dot4xyz1(input.m_to) - radius;
    if (!(toDist >= 0.0f)) {
        if (!((fromDist - toDist) < input.m_minDelta)) {
            hkReal t = (fromDist <= 0.0f) ? 0.0f : fromDist / (fromDist - toDist);
            hkVector4 p;
            p.setInterpolate4(input.m_from, input.m_to, t);
            p.sub4(m_aabbCenter);
            p.setAbs4(p);
            if (p.compareLessThanEqual4(m_aabbHalfExtents).allAreSet(hkVector4Comparison::MASK_XYZ)) {
                hkShapeRayCastOutput results;
                results.m_hitFraction = t;
                results.m_normal = m_plane;
                collector.addRayHit(cdBody, results);
            }
        }
    }
}
