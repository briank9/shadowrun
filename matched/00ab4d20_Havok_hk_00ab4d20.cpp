// STATUS: 33.5%
// FUNCTION: 00ab4d20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// 00b44ad0  Havok::hk_00b44ad0
// SIZE: 337

struct hkVector4 {
    float x, y, z, w;
};

struct hkQuaternion {
    hkVector4 m_vec;
    void fn(const hkQuaternion& q, hkVector4& out) const;
};

void hkQuaternion::fn(const hkQuaternion& q, hkVector4& out) const {
    float y = m_vec.z * q.m_vec.x - m_vec.x * q.m_vec.z;
    float z = m_vec.x * q.m_vec.y - q.m_vec.x * m_vec.y;
    out.x = m_vec.y * q.m_vec.z - m_vec.z * q.m_vec.y;
    out.y = y;
    out.z = z;
    out.w = 0.0f;

    float qw = q.m_vec.w;
    out.x -= m_vec.x * qw;
    out.y -= m_vec.y * qw;
    out.z -= m_vec.z * qw;
    out.w -= m_vec.w * qw;

    float w = m_vec.w;
    out.x += q.m_vec.x * w;
    out.y += q.m_vec.y * w;
    out.z += q.m_vec.z * w;
    out.w += q.m_vec.w * w;

    float ox = out.x + out.x;
    out.x = ox;
    float oy = out.y + out.y;
    out.y = oy;
    float oz = out.z + out.z;
    out.z = oz;
    float ow = out.w + out.w;
    out.w = ow;

    if (m_vec.w * q.m_vec.w + m_vec.z * q.m_vec.z + q.m_vec.y * m_vec.y + q.m_vec.x * m_vec.x < 0.0f) {
        out.x = -ox;
        out.y = -oy;
        out.z = -oz;
        out.w = -ow;
    }
}
