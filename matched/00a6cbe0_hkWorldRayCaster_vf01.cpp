// FUNCTION: 0x00a6cbe0
// STATUS: PARTIAL 11.6%
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[3][4];       // +0x00..+0x2c
    float tx, ty, tz, tw;// +0x30..+0x3c
};

struct hkCdBody {
    void* m_shape;           // +0x00
    unsigned int m_shapeKey; // +0x04
    hkTransform* m_motion;   // +0x08
    hkCdBody* m_parent;      // +0x0c
};

struct hkRay {
    hkVector4 m_from;    // +0x00
    hkVector4 m_to;      // +0x10
    float pad[1];        // +0x20
    float m_hitFraction; // +0x24
    char pad2[8];        // +0x28..+0x2f
};

struct hkRayHit {
    float pad;
    float m_hitFraction; // +0x04
};

class hkFilter {
public:
    virtual void vf0();
    virtual const bool* isCollisionEnabled(const bool* out, const hkRay* ray, const hkCdBody* body); // +0x04
};

struct hkNode {
    char pad[5];
    signed char m_offset; // +0x05
};

static __forceinline void setTransformedInversePos(hkVector4& out, const hkTransform& t, const hkVector4& v) {
    float dx = v.x - t.tx;
    float dy = v.y - t.ty;
    float dz = v.z - t.tz;
    out.x = dy * t.m[0][1] + dx * t.m[0][0] + dz * t.m[0][2];
    out.y = dx * t.m[1][0] + dy * t.m[1][1] + dz * t.m[1][2];
    out.z = dx * t.m[2][0] + dy * t.m[2][1] + dz * t.m[2][2];
    out.w = 0.0f;
}

class hkWorldRayCaster {
public:
    hkRay* m_rays;          // +0x04
    hkFilter* m_filter;     // +0x08
    char* m_hits;           // +0x0c
    int m_hitStride;        // +0x10
    char pad_14[0x0c];
    hkVector4 m_from;       // +0x20
    hkVector4 m_to;         // +0x30
    float m_rayHitFraction; // +0x40

    virtual void vf0();
    virtual float vf01(const hkNode* node, int rayIndex);
    virtual void vf02();
    virtual void castRay(const hkVector4* input, const hkCdBody* body, hkRayHit* hit); // +0x0c
};

float hkWorldRayCaster::vf01(const hkNode* node, int rayIndex) {
    const hkCdBody* body = (const hkCdBody*)((const char*)node + node->m_offset);
    hkRayHit* hit = (hkRayHit*)(m_hits + m_hitStride * rayIndex);
    if (body->m_shape == 0) {
        return hit->m_hitFraction;
    }
    hkRay* ray = &m_rays[rayIndex];
    bool enabledBuf;
    if (*m_filter->isCollisionEnabled(&enabledBuf, ray, body)) {
        const hkTransform* t = body->m_motion;
        setTransformedInversePos(m_from, *t, m_rays[0].m_from);
        setTransformedInversePos(m_to, *t, ray->m_to);
        m_rayHitFraction = ray->m_hitFraction;
        castRay(&m_from, body, hit);
    }
    return hit->m_hitFraction;
}
