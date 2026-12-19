// STATUS: 29.7%
// FUNCTION: 0x00a84400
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

void hkHeightFieldRayForwardingCollector::vf00(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo) {
    float hitFrac = hitInfo.m_hitFraction;
    RayHit hit;
    hit.m_cdBodyA = m_cdBody;
    hit.m_cdBodyB = &cdBody;

    hit.m_pos.x = m_dir.x * hitFrac + m_from.x;
    hit.m_pos.y = m_dir.y * hitFrac + m_from.y;
    hit.m_pos.z = m_dir.z * hitFrac + m_from.z;
    hit.m_pos.w = m_dir.w * hitFrac + m_from.w;

    const hkRotation* rot = cdBody.m_motion;
    float nx = hitInfo.m_normal.x;
    float ny = hitInfo.m_normal.y;
    float nz = hitInfo.m_normal.z;
    hit.m_normal.x = nx * rot->m_col0.x + ny * rot->m_col1.x + nz * rot->m_col2.x;
    hit.m_normal.y = nx * rot->m_col0.y + ny * rot->m_col1.y + nz * rot->m_col2.y;
    hit.m_normal.z = nx * rot->m_col0.z + ny * rot->m_col1.z + nz * rot->m_col2.z;

    float negR = -m_extraRadius.x;
    hit.m_pos.x += hit.m_normal.x * negR;
    hit.m_pos.y += hit.m_normal.y * negR;
    hit.m_pos.z += hit.m_normal.z * negR;
    hit.m_pos.w = (float)((double)negR * 0.0 + (double)hit.m_pos.w);

    hit.m_normal.w = hitInfo.m_hitFraction;

    m_collector->addRayHit(&hit);
    float eo = m_collector->m_earlyOutHitFraction;
    if (eo < m_earlyOutHitFraction) {
        m_earlyOutHitFraction = eo;
    } else {
        m_earlyOutHitFraction = m_earlyOutHitFraction;
    }
}
