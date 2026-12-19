// FUNCTION: 0x00a5bd80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct RayInput {
    hkVec4 m_from; // 0x00
    hkVec4 m_to;   // 0x10
    int pad20[4];
    float m_radius;    // 0x30
    float m_minDelta;  // 0x34
};

struct RayOutput {
    hkVec4 m_normal;      // 0x00
    float m_hitFraction;  // 0x10
    int m_extraInfo;      // 0x14
    int pad18[2];
    int m_shapeKey;       // 0x20
    int pad24[7];
    int m_40;             // 0x40
};

struct RayCollector {
    virtual void addHit(void* body, const RayOutput* out);
};

struct hkPlaneShape {
    int pad[4];
    hkVec4 m_plane;             // 0x10
    hkVec4 m_aabbCenter;        // 0x20
    hkVec4 m_aabbHalfExtents;   // 0x30

    void vf09(const RayInput* in, void* body, RayCollector* collector) {
        float r = in->m_radius;
        float d0 = (m_plane.y * in->m_from.y + m_plane.x * in->m_from.x + m_plane.z * in->m_from.z) + m_plane.w;
        d0 = d0 - r;
        float d1 = (in->m_to.y * m_plane.y + m_plane.x * in->m_to.x + in->m_to.z * m_plane.z) + m_plane.w;
        d1 = d1 - r;
        if (d1 < 0.0f) {
            float delta = d0 - d1;
            if (delta >= in->m_minDelta) {
                float frac = (d0 > 0.0f) ? (d0 / delta) : 0.0f;
                float inv = 1.0f - frac;
                hkVec4 p;
                p.x = in->m_from.x * inv + in->m_to.x * frac;
                p.y = in->m_to.y * frac + inv * in->m_from.y;
                p.z = in->m_to.z * frac + in->m_from.z * inv;
                p.w = in->m_from.w * inv + in->m_to.w * frac;
                p.x -= m_aabbCenter.x;
                p.y -= m_aabbCenter.y;
                p.z -= m_aabbCenter.z;
                p.w -= m_aabbCenter.w;
                float ax = p.x < 0.0f ? -p.x : p.x;
                float ay = p.y < 0.0f ? -p.y : p.y;
                float az = p.z < 0.0f ? -p.z : p.z;
                float aw = p.w < 0.0f ? -p.w : p.w;
                int mask = (ax <= m_aabbHalfExtents.x ? 8 : 0)
                         | (ay <= m_aabbHalfExtents.y ? 4 : 0)
                         | (az <= m_aabbHalfExtents.z ? 2 : 0)
                         | (aw <= m_aabbHalfExtents.w ? 1 : 0);
                if ((mask & 0xe) == 0xe) {
                    RayOutput out;
                    out.m_hitFraction = frac;
                    out.m_extraInfo = -1;
                    out.m_shapeKey = -1;
                    out.m_normal.x = m_plane.x;
                    out.m_normal.y = m_plane.y;
                    out.m_normal.z = m_plane.z;
                    out.m_normal.w = m_plane.w;
                    out.m_40 = 0;
                    collector->addHit(body, &out);
                }
            }
        }
    }
};

void anchor(hkPlaneShape* s, const RayInput* in, void* body, RayCollector* col) {
    s->vf09(in, body, col);
}
