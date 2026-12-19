// FUNCTION: 0x00af4570
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct hkMatrix3 {
    float m[3][4];
};

struct hkCdBody {
    const float* m_shape;
    int m_shapeKey;
    const hkMatrix3* m_motion;
    const hkCdBody* m_parent;
};

struct __declspec(align(16)) hkTransform {
    char m_pad[0x4c];
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

extern void __cdecl Havok_ComputeCollisionPair(const float* a, const float* b, hkTransform* t, hkVector4* out); // 0xb09ac0

struct hkLocalTransform {
    hkTransform m_t;
    void setMulInverseMul(const hkMatrix3* a, const hkMatrix3* b); // 0xb3d020
};

void __cdecl hk_00a953e0_dup(const hkCdBody* bodyA, const hkCdBody* bodyB, int, int, hkVector4* out) {
    const float* shapeB = bodyB->m_shape;
    const float* shapeA = bodyA->m_shape;
    hkLocalTransform lt;
    lt.setMulInverseMul(bodyA->m_motion, bodyB->m_motion);
    hkVector4 v;
    Havok_ComputeCollisionPair(shapeA, shapeB, &lt.m_t, &v);
    const hkMatrix3* ma = bodyA->m_motion;
    out->x = v.y * ma->m[1][0] + v.x * ma->m[0][0] + v.z * ma->m[2][0];
    out->y = ma->m[2][1] * v.z + ma->m[0][1] * v.x + ma->m[1][1] * v.y;
    out->z = v.z * ma->m[2][2] + ma->m[1][2] * v.y + ma->m[0][2] * v.x;
    out->w = 0.0f;
    out->w = (v.w - shapeA[4]) - shapeB[4];
}
