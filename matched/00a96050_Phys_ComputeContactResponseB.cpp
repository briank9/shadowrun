// STATUS: 8.8% partial contact response with stack/struct layout diffs
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[12];
};

struct hkTransformPair {
    char pad[0x40];
    hkTransformPair(const hkTransform* a, const hkTransform* b);
};

struct hkCdShape {
    void* vtbl;
    char pad[0x0c];
    float m_radius;
    void __thiscall vf0c(const unsigned short* indices, int count, void* out);
};

struct hkCdBody {
    hkCdShape* m_shape;
    int m_key;
    hkTransform* m_motion;
};

struct hkContactPointOutput {
    hkVector4 normal;
    hkVector4 pos;
    float distance;
    char pad_24[0x0c];
    hkVector4 sepNormal;
    hkVector4 localA;
};

struct hkGsk {
    char pad[0x18];
    int m_flag;
    int m_a, m_b, m_c, m_d;
    int m_e, m_f;
    void __thiscall compute(hkCdShape* a, hkCdShape* b, const void* t, void* out);
    void __thiscall sort(const unsigned short* indices);
    void __thiscall copy(const void* src, hkContactPointOutput* out);
};

struct ContactAgent {
    char pad[0x0c];
    unsigned short m_indices[4];
    unsigned char m_counts[4];

    void __thiscall Phys_ComputeContactResponseB(unsigned char* outHit, hkCdBody* bodyA, hkCdBody* bodyB, const float* input, hkContactPointOutput* out);
};

// FUNCTION: 00a96050
void __thiscall ContactAgent::Phys_ComputeContactResponseB(unsigned char* outHit, hkCdBody* bodyA, hkCdBody* bodyB, const float* input, hkContactPointOutput* out) {
    hkCdShape* shapeB = bodyB->m_shape;
    hkCdShape* shapeA = bodyA->m_shape;
    hkTransformPair pair(bodyA->m_motion, bodyB->m_motion);
    hkGsk gsk;
    gsk.m_a = m_counts[0];
    gsk.m_b = m_counts[1];
    gsk.m_c = m_counts[2];
    gsk.m_d = m_counts[3];
    gsk.m_e = 0;
    gsk.m_f = 0;
    char bufA[0xc0];
    char bufB[0xc0];
    shapeA->vf0c(m_indices, gsk.m_a, bufA);
    shapeB->vf0c(m_indices + gsk.m_a, gsk.m_b, bufB);
    char tmp[0x50];
    gsk.compute(shapeA, shapeB, &pair, tmp);
    if (gsk.m_flag != 0) {
        gsk.sort(m_indices);
    }
    gsk.copy(tmp, out);
    const float* m = (const float*)bodyA->m_motion;
    float nx = out->normal.x;
    float ny = out->normal.y;
    float nz = out->normal.z;
    out->localA.x = nx * m[0] + ny * m[4] + nz * m[8];
    out->localA.y = nx * m[1] + ny * m[5] + nz * m[9];
    out->localA.z = nx * m[2] + ny * m[6] + nz * m[10];
    out->localA.w = 0.0f;

    float d = (out->distance - shapeA->m_radius) - shapeB->m_radius;
    out->distance = d;
    if (d < input[1]) {
        float rA = shapeA->m_radius;
        out->pos.x -= rA * out->normal.x;
        out->pos.y -= rA * out->normal.y;
        out->pos.z -= rA * out->normal.z;
        out->pos.w -= rA * out->normal.w;
        float negD = -d;
        float px = (out->pos.x + negD * out->normal.x) - ((const float*)&pair)[12];
        float py = (out->pos.y + negD * out->normal.y) - ((const float*)&pair)[13];
        float pz = (out->pos.z + negD * out->normal.z) - ((const float*)&pair)[14];
        out->sepNormal.x = px * ((const float*)&pair)[0] + py * ((const float*)&pair)[1] + pz * ((const float*)&pair)[2];
        out->sepNormal.y = px * ((const float*)&pair)[4] + py * ((const float*)&pair)[5] + pz * ((const float*)&pair)[6];
        out->sepNormal.z = px * ((const float*)&pair)[8] + py * ((const float*)&pair)[9] + pz * ((const float*)&pair)[10];
        out->sepNormal.w = 0.0f;
        *outHit = 1;
    } else {
        *outHit = 0;
    }
}
