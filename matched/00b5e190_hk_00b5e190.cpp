// FUNCTION: 0x00b5e190
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkQuat {
    float x, y, z, w;
    void setMul(const hkQuat* a, const hkQuat* b); // 0x61c1d0
};

struct hkMotionState {
    hkVec4 m_p0;
    hkVec4 m_q0;
    hkVec4 m_dp;
    hkVec4 m_dq;
    void init(const hkVec4* p0, const hkVec4* q0, const hkVec4* p1, const hkQuat* q1, float invDt);
};

void hkMotionState::init(const hkVec4* p0, const hkVec4* q0, const hkVec4* p1, const hkQuat* q1, float invDt) {
    m_p0.x = p0->x;
    m_p0.y = p0->y;
    m_p0.z = p0->z;
    m_p0.w = p0->w;
    m_dp.x = p1->x - p0->x;
    m_dp.y = p1->y - p0->y;
    m_dp.z = p1->z - p0->z;
    m_dp.w = p1->w - p0->w;
    m_dp.x *= invDt;
    m_dp.y *= invDt;
    m_dp.z *= invDt;
    m_dp.w *= invDt;
    m_q0.x = q0->x;
    m_q0.y = q0->y;
    m_q0.z = q0->z;
    m_q0.w = q0->w;
    hkQuat dq;
    dq.setMul(q1, (const hkQuat*)q0);
    float s = invDt + invDt;
    m_dq.x = dq.x * s;
    m_dq.y = dq.y * s;
    m_dq.z = dq.z * s;
    m_dq.w = dq.w * s;
    if (dq.w < 0.0f) {
        m_dq.x = -m_dq.x;
        m_dq.y = -m_dq.y;
        m_dq.z = -m_dq.z;
        m_dq.w = -m_dq.w;
    }
}
