// STATUS: PARTIAL (34.3%)
// FLAGS: /O2 /Ob1 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct __declspec(align(16)) hkVec4_b6 {
    float x, y, z, w;
};

struct hkQuat_b6 {
    float x, y, z, w;
    void setAxisAngle(const hkVec4_b6& axis, float angle); // 0xb3d450
    void setMul(const hkQuat_b6& a, const hkQuat_b6& b);   // 0x61bff0
};

struct hkWheelInfo_b6 {
    char pad0[0x50];
    float m_suspensionLength; // +0x50
    char pad54[0x0c];
    hkVec4_b6 m_dirWS;        // +0x60
    hkVec4_b6 m_spinAxisCS;   // +0x70
    char pad80[0x10];
    hkQuat_b6 m_wheelRotCS;   // +0x90
    char pada0[0x04];
    float m_spinAngle;        // +0xa4
    char pada8[0x18];
}; // size 0xc0

struct hkChassis_b6 {
    char pad0[0xb0];
    float m_m[3][4];       // +0xb0..+0xdf
    hkVec4_b6 m_t;         // +0xe0..+0xef
    char padf0[0x30];
    hkQuat_b6 m_rot;       // +0x120
};

struct hkHardPoint_b6 {
    char pad0[0x08];
    struct Entry {
        float x, y, z;
        float pad[9];
    }* m_entries; // size 0x30
};

struct hkVehicleInstance {
    char pad0[0x48];
    hkWheelInfo_b6* m_wheels; // +0x48

    void vf08(const hkChassis_b6* chassis, const hkHardPoint_b6* hp, int idx, hkVec4_b6* outPos, hkQuat_b6* outRot);
};

// FUNCTION: 00b69c80
void hkVehicleInstance::vf08(const hkChassis_b6* chassis, const hkHardPoint_b6* hp, int idx, hkVec4_b6* outPos, hkQuat_b6* outRot) {
    const hkWheelInfo_b6& w = m_wheels[idx];
    __declspec(align(16)) hkQuat_b6 spin;
    spin.setAxisAngle(w.m_spinAxisCS, -w.m_spinAngle);
    __declspec(align(16)) hkQuat_b6 tmp;
    tmp.setMul(chassis->m_rot, w.m_wheelRotCS);
    outRot->setMul(tmp, spin);
    float susp = w.m_suspensionLength;
    susp = (susp < 0.0) ? 0.0f : susp;
    const hkHardPoint_b6::Entry& e = hp->m_entries[idx];
    float ex = e.x, ey = e.y, ez = e.z;
    outPos->x = ex * chassis->m_m[0][0] + ey * chassis->m_m[1][0] + ez * chassis->m_m[2][0] + chassis->m_t.x;
    outPos->y = ex * chassis->m_m[0][1] + ey * chassis->m_m[1][1] + ez * chassis->m_m[2][1] + chassis->m_t.y;
    outPos->z = ex * chassis->m_m[0][2] + ey * chassis->m_m[1][2] + ez * chassis->m_m[2][2] + chassis->m_t.z;
    outPos->w = 0.0f;
    outPos->x = outPos->x + susp * w.m_dirWS.x;
    outPos->y = w.m_dirWS.y * susp + outPos->y;
    outPos->z = w.m_dirWS.z * susp + outPos->z;
    outPos->w = susp * w.m_dirWS.w + outPos->w;
}
