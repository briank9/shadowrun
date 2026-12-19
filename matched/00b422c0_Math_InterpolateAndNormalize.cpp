// FUNCTION: 0x00b422c0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0, c1, c2, t;
    void setRotation(const hkVec4& q);
};

class hkSweptTransform {
public:
    hkVec4 m_centerOfMass0;
    hkVec4 m_centerOfMass1;
    hkVec4 m_rotation0;
    hkVec4 m_rotation1;
    hkVec4 m_centerOfMassLocal;

    void approxTransformAt(float time, hkTransform& transformOut) const;
};

void hkSweptTransform::approxTransformAt(float time, hkTransform& transformOut) const {
    float t = (time - m_centerOfMass0.w) * m_centerOfMass1.w;
    float s = 1.0f - t;

    hkVec4 q;
    q.x = s * m_rotation0.x + t * m_rotation1.x;
    q.y = s * m_rotation0.y + t * m_rotation1.y;
    q.z = s * m_rotation0.z + t * m_rotation1.z;
    q.w = s * m_rotation0.w + t * m_rotation1.w;

    float lenSq = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
    float invLen = (lenSq != 0.0f) ? (1.0f / (float)sqrt(lenSq)) : 0.0f;
    q.x *= invLen;
    q.y *= invLen;
    q.z *= invLen;
    q.w *= invLen;

    transformOut.setRotation(q);

    transformOut.t.x = s * m_centerOfMass0.x + t * m_centerOfMass1.x;
    transformOut.t.y = s * m_centerOfMass0.y + t * m_centerOfMass1.y;
    transformOut.t.z = s * m_centerOfMass0.z + t * m_centerOfMass1.z;
    transformOut.t.w = s * m_centerOfMass0.w + t * m_centerOfMass1.w;

    float lx = m_centerOfMassLocal.x;
    float ly = m_centerOfMassLocal.y;
    float lz = m_centerOfMassLocal.z;
    float rx = ly * transformOut.c1.x + lx * transformOut.c0.x + lz * transformOut.c2.x;
    float ry = ly * transformOut.c1.y + lx * transformOut.c0.y + lz * transformOut.c2.y;
    float rz = ly * transformOut.c1.z + lx * transformOut.c0.z + lz * transformOut.c2.z;

    transformOut.t.x -= rx;
    transformOut.t.y -= ry;
    transformOut.t.z -= rz;
    transformOut.t.w -= 0.0;
}
