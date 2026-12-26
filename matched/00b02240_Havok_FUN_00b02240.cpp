// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes a contact point between a corner and a face of two boxes in world space.
// FUNCTION: 00b02240
// NAME: hkBoxBoxCollisionDetection_outputFaceContact_00b02240

struct Vec4 {
    float x, y, z, w;
};

struct Transform {
    float m[4][4];
};

struct ContactOut {
    float px, py, pz, pw;   // +0x00
    float nx, ny, nz, nw;   // +0x10
    unsigned int m_key;     // +0x20
};

struct PairInfo {
    unsigned char m_idx;    // +0x00
    unsigned char pad01;
    unsigned short m_key;   // +0x02
};

struct InputData {
    float x, y, z;          // +0x00
    unsigned char pad0c[0x24];
    float m_scale;          // +0x30
    float m_dist;           // +0x34
};

struct SolverCtx {
    unsigned char pad00[0x14];
    Transform* m_pXform;    // +0x14
    Vec4* m_pNormals;       // +0x18

    void ComputeContact(ContactOut* out, const PairInfo* pair, const InputData* in);
};

static inline void ScaleVec4(float* dst, const Vec4& v, float s) {
    dst[0] = v.x * s;
    dst[1] = v.y * s;
    dst[2] = v.z * s;
    dst[3] = v.w * s;
}

void SolverCtx::ComputeContact(ContactOut* out, const PairInfo* pair, const InputData* in) {
    int idx = (int)pair->m_idx - 4;
    out->m_key = pair->m_key;
    const Transform& t = *m_pXform;
    float ix = in->x;
    float iy = in->y;
    float iz = in->z;

    out->px = t.m[1][0] * iy + t.m[0][0] * ix + t.m[2][0] * iz + t.m[3][0];
    out->py = t.m[1][1] * iy + t.m[0][1] * ix + t.m[2][1] * iz + t.m[3][1];
    out->pz = t.m[1][2] * iy + t.m[0][2] * ix + t.m[2][2] * iz + t.m[3][2];
    out->pw = 0.0f;

    float s = -in->m_scale;
    ScaleVec4(&out->nx, m_pNormals[idx], s);
    out->nw = in->m_dist;
}
