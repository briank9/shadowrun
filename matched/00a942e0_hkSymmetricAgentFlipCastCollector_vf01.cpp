// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns a sweep hit round, so that the two bodies change places, and passes it on to the real collector.
// NAME: hkFlipCastCollector_addCdPoint
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct CastOut {
    hkVector4 m_pos;
    hkVector4 m_normal;
    int m_20;
    int m_24;
};
struct Collector {
    virtual void vf00();
    virtual void vf01(const CastOut& out);
    float m_earlyOutHitFraction;
};
struct hkSymmetricAgentFlipCastCollector : Collector {
    virtual void vf01(const CastOut& out);
    hkVector4 m_offset;
    Collector* m_child;
};

// FUNCTION: 00a942e0
void hkSymmetricAgentFlipCastCollector::vf01(const CastOut& out) {
    CastOut flipped;
    flipped.m_20 = out.m_24;
    float frac = out.m_normal.w;
    flipped.m_24 = out.m_20;
    flipped.m_pos.x = m_offset.x * frac + out.m_pos.x;
    flipped.m_pos.y = m_offset.y * frac + out.m_pos.y;
    flipped.m_pos.z = m_offset.z * frac + out.m_pos.z;
    flipped.m_pos.w = m_offset.w * frac + out.m_pos.w;
    flipped.m_normal.x = -out.m_normal.x;
    flipped.m_normal.y = -out.m_normal.y;
    flipped.m_normal.z = -out.m_normal.z;
    flipped.m_normal.w = out.m_normal.w;
    m_child->vf01(flipped);
    m_earlyOutHitFraction = m_child->m_earlyOutHitFraction;
}
