// STATUS: 46.8% (370/370B) setAddMul4 + swapped min2f args
// FUNCTION: 00a84400
// FLAGS: /O2 /Gy
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};
struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};
struct hkCdBody {
    char pad_00[0x08];
    const hkRotation* m_motion;
};
struct hkRayHitCollector {
    virtual void vf00();
    virtual void addRayHit(const void* hit);
    float m_earlyOutHitFraction;
};
struct hkShapeRayCastOutput {
    hkVector4 m_normal;
    float m_hitFraction;
    int m_extraInfo;
    int m_shapeKeys[4];
};
struct RayHit {
    hkVector4 m_pos;
    hkVector4 m_normal;
    const void* m_cdBodyA;
    const hkCdBody* m_cdBodyB;
};
static __forceinline float min2f(float a, float b) {
    return a < b ? a : b;
}
struct hkHeightFieldRayForwardingCollector {
    char pad_00[0x04];
    float m_earlyOutHitFraction;
    char pad_08[0x08];
    hkVector4 m_from;
    hkVector4 m_extraRadius;
    hkVector4 m_dir;
    const void* m_cdBody;
    hkRayHitCollector* m_collector;

    void vf00(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo);
};
static __forceinline void setAddMul4(hkVector4& out, const hkVector4& a, const hkVector4& b, const float& t) {
    out.x = a.x + b.x * t;
    out.y = a.y + b.y * t;
    out.z = a.z + b.z * t;
    out.w = a.w + b.w * t;
}
void hkHeightFieldRayForwardingCollector::vf00(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo) {
    float hitFrac = hitInfo.m_hitFraction;
    RayHit hit;
    hit.m_cdBodyA = m_cdBody;
    hit.m_cdBodyB = &cdBody;

    setAddMul4(hit.m_pos, m_from, m_dir, hitFrac);

    const hkRotation* rot = cdBody.m_motion;
    float nx = hitInfo.m_normal.x;
    float ny = hitInfo.m_normal.y;
    float nz = hitInfo.m_normal.z;
    hit.m_normal.x = ny * rot->m_col1.x + nx * rot->m_col0.x + nz * rot->m_col2.x;
    hit.m_normal.y = ny * rot->m_col1.y + nx * rot->m_col0.y + nz * rot->m_col2.y;
    hit.m_normal.z = ny * rot->m_col1.z + nx * rot->m_col0.z + nz * rot->m_col2.z;

    float negR = -m_extraRadius.x;
    hit.m_pos.x = hit.m_pos.x + negR * hit.m_normal.x;
    hit.m_pos.y = hit.m_pos.y + negR * hit.m_normal.y;
    hit.m_pos.z = hit.m_pos.z + negR * hit.m_normal.z;
    hit.m_pos.w = (float)((double)negR * 0.0 + (double)hit.m_pos.w);

    hit.m_normal.w = hitInfo.m_hitFraction;

    m_collector->addRayHit(&hit);
    m_earlyOutHitFraction = min2f(m_collector->m_earlyOutHitFraction, m_earlyOutHitFraction);
}
