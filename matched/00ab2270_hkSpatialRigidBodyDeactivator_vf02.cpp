// STATUS: 10.1% (custom-reg 0xab2210 helper + x87 stack alignment diff)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkBody {
    char pad0[0x100];
    hkVec4 pos;      // +0x100
    hkVec4 pad110;   // +0x110
    hkVec4 rot;      // +0x120
    hkVec4 pad130;   // +0x130
    hkVec4 pad140;   // +0x140
    float radius;    // +0x150
};

float __cdecl hk_00ab2210_helper();

struct hkSpatialRigidBodyDeactivator {
    char pad0[0x10];
    hkVec4 m_pos0;      // +0x10
    hkVec4 m_rot0;      // +0x20
    hkVec4 m_pos1;      // +0x30
    hkVec4 m_rot1;      // +0x40
    float m_50;
    float m_linThresh0; // +0x54
    float m_angThresh0; // +0x58
    float m_linThresh1; // +0x5c
    float m_angThresh1; // +0x60

    void vf02(unsigned char* out, hkBody* body);
};

// FUNCTION: 00ab2270
void hkSpatialRigidBodyDeactivator::vf02(unsigned char* out, hkBody* body) {
    float r = body->radius;
    hkVec4 diff;
    diff.x = m_pos0.x - body->pos.x;
    diff.y = m_pos0.y - body->pos.y;
    diff.z = m_pos0.z - body->pos.z;
    float distSq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    float thrSq = m_linThresh0 * m_linThresh0;
    if (distSq < thrSq) {
        float angThresh = m_angThresh0;
        float d = hk_00ab2210_helper();
        float r2d = r * r * d;
        float ang2 = angThresh * angThresh;
        if (r2d < ang2) {
            *out = 1;
            return;
        }
    }
    m_pos0.x = body->pos.x;
    *out = 0;
    m_pos0.y = body->pos.y;
    m_pos0.z = body->pos.z;
    m_pos0.w = body->pos.w;
    m_rot0.x = body->rot.x;
    m_rot0.y = body->rot.y;
    m_rot0.z = body->rot.z;
    m_rot0.w = body->rot.w;
}
