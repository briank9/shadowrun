// FUNCTION: 00a47720
// FLAGS: /O2 /Gy /EHsc /MD

struct Vec4 {
    float x, y, z, w;
};

struct SweptTransformA47 {
    Vec4 m_c0;
    Vec4 m_rot;
    Vec4 m_c2;

    void addScaled(const SweptTransformA47& other, float scale);
};

void SweptTransformA47::addScaled(const SweptTransformA47& other, float scale)
{
    m_c0.x = other.m_c0.x * scale + m_c0.x;
    m_c0.y = other.m_c0.y * scale + m_c0.y;
    m_c0.z = other.m_c0.z * scale + m_c0.z;
    m_c0.w = other.m_c0.w * scale + m_c0.w;
    m_c2.x = other.m_c2.x * scale + m_c2.x;
    m_c2.y = other.m_c2.y * scale + m_c2.y;
    m_c2.z = other.m_c2.z * scale + m_c2.z;
    m_c2.w = other.m_c2.w * scale + m_c2.w;
    float dot = other.m_rot.x * m_rot.x + other.m_rot.y * m_rot.y +
                other.m_rot.z * m_rot.z + other.m_rot.w * m_rot.w;
    float s = dot;
    if (dot < 0.0f) {
        s = -dot;
    }
    m_rot.x = other.m_rot.x * s + m_rot.x;
    m_rot.y = other.m_rot.y * s + m_rot.y;
    m_rot.z = other.m_rot.z * s + m_rot.z;
    m_rot.w = other.m_rot.w * s + m_rot.w;
}
