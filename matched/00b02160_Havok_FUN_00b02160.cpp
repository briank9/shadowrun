// STATUS: PARTIAL 20.5%
// FLAGS: /O2 /Gy
// FUNCTION: 00b02160
// NAME: Havok_FUN_00b02160

struct Vec4 {
    float x, y, z, w;
};

struct OutData {
    float x, y, z, w;       // +0x00
    float px, py, pz, pw;   // +0x10
    unsigned char pad20[0x10];
    float m_w;              // +0x30
    unsigned int pad34;
    unsigned int m_key;     // +0x38
};

struct PairInfo {
    unsigned char m_key;    // +0x00
    unsigned char m_flags;  // +0x01
};

struct XformCtx {
    unsigned char pad00[0x20];
    float m_rot[3][4];      // +0x20..+0x4c
    float m_trans[4];       // +0x50
    float m_scale[4];       // +0x60

    void TransformVertex(OutData* out, const PairInfo* p);
};

extern Vec4 g_signTable[8]; // 0x00fea630

static inline void RotateByInvBasis(float* dst, const float m[3][4], float dx, float dy, float dz) {
    dst[0] = m[0][1] * dy + m[0][0] * dx + m[0][2] * dz;
    dst[1] = m[1][1] * dy + m[1][0] * dx + m[1][2] * dz;
    dst[2] = m[2][1] * dy + m[2][0] * dx + m[2][2] * dz;
    dst[3] = 0.0f;
}

void XformCtx::TransformVertex(OutData* out, const PairInfo* p) {
    unsigned int bits = 0x3f800000u; // 1.0f
    out->m_key = p->m_key;
    bits |= ((unsigned int)(p->m_flags & 0xf8) << 28);
    out->m_w = *(float*)&bits;

    const Vec4& sgn = g_signTable[(p->m_flags >> 1) & 7];
    out->x = m_scale[0] * sgn.x;
    out->y = m_scale[1] * sgn.y;
    out->z = m_scale[2] * sgn.z;
    out->w = m_scale[3] * sgn.w;

    float dx = out->x - m_trans[0];
    float dy = out->y - m_trans[1];
    float dz = out->z - m_trans[2];
    RotateByInvBasis(&out->px, m_rot, dx, dy, dz);
}
