// FUNCTION: 0x00a80ca0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    inline void setNeg4(const hkVec4& v) {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = -v.w;
    }
    inline void setNeg3(const hkVec4& v) {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = v.w;
    }
    inline void addMul(const hkVec4& v, float s) {
        x = x + v.x * s;
        y = y + v.y * s;
        z = z + v.z * s;
        w = w + v.w * s;
    }
};

struct hkContactPoint {
    hkVec4 m_position;         // +0x00
    hkVec4 m_separatingNormal; // +0x10 (w = distance)
    int m_pad[4];              // +0x20..0x2f (total 0x30)
};

struct hkRayResult {
    hkVec4 m_normal;           // +0x3020
    float m_hitFraction;       // +0x3030
    int m_pad[3];              // +0x3034..0x303f
    unsigned short m_keys[4];  // +0x3040..0x3047
    unsigned char m_a0;        // +0x3048
    unsigned char m_a1;        // +0x3049
    unsigned char m_b0;        // +0x304a
    unsigned char m_b1;        // +0x304b
};

struct hkCollisionOutput {
    hkContactPoint* m_firstFreeContactPoint; // +0x00
    char m_pad[0x3020 - 4];
    hkRayResult m_result; // +0x3020
};

struct hkSymmetricAgentLinearCast {
    void base_vf05(void* bodyA, void* bodyB, void* input, hkCollisionOutput& out); // 0xa765b0
    void vf05(void* bodyA, void* bodyB, void* input, hkCollisionOutput& out);
};

void hkSymmetricAgentLinearCast::vf05(void* bodyA, void* bodyB, void* input, hkCollisionOutput& out) {
    float oldFrac = out.m_result.m_hitFraction;
    hkContactPoint* oldPtr = out.m_firstFreeContactPoint;
    base_vf05(bodyB, bodyA, input, out);
    for (hkContactPoint* p = oldPtr; p < out.m_firstFreeContactPoint; ++p) {
        float dist = p->m_separatingNormal.w;
        p->m_position.addMul(p->m_separatingNormal, dist);
        p->m_separatingNormal.setNeg3(p->m_separatingNormal);
    }
    if (out.m_result.m_hitFraction != oldFrac) {
        hkVec4 n;
        n.x = out.m_result.m_normal.x;
        n.y = out.m_result.m_normal.y;
        n.z = out.m_result.m_normal.z;
        out.m_result.m_normal.x = -n.x;
        out.m_result.m_normal.y = -n.y;
        out.m_result.m_normal.z = -n.z;
        unsigned char b0 = out.m_result.m_b0;
        unsigned char b1 = out.m_result.m_b1;
        out.m_result.m_b1 = b0;
        out.m_result.m_b0 = b1;
        unsigned char a1 = out.m_result.m_a1;
        unsigned char a0 = out.m_result.m_a0;
        out.m_result.m_a0 = a1;
        out.m_result.m_a1 = a0;
        int idx = (int)a1 + (int)a0 - 1;
        unsigned short tk = out.m_result.m_keys[idx];
        unsigned short tk0 = out.m_result.m_keys[0];
        out.m_result.m_keys[0] = tk;
        out.m_result.m_keys[idx] = tk0;
        if ((out.m_result.m_a0 & out.m_result.m_a1) == 2) {
            unsigned short tk1 = out.m_result.m_keys[1];
            out.m_result.m_keys[1] = out.m_result.m_keys[2];
            out.m_result.m_keys[2] = tk1;
        }
    }
}
