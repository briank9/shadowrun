// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Blends two rotations along the shortest arc; for nearly equal ones in a straight line.
// NAME: hkQuaternion_setSlerp
#include <cmath>

extern "C" float __cdecl Math_SafeAcos(float x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkQuaternion {
    hkVector4 vec;
    void __thiscall setSlerp(const hkQuaternion& qfrom, const hkQuaternion& qto, float t);
};

// FUNCTION: 00b3d720
void __thiscall hkQuaternion::setSlerp(const hkQuaternion& qfrom, const hkQuaternion& qto, float t) {
    float cosTheta = qfrom.vec.x * qto.vec.x + qfrom.vec.y * qto.vec.y +
                     qfrom.vec.z * qto.vec.z + qfrom.vec.w * qto.vec.w;
    float sign = 1.0f;
    if (cosTheta < 0.0f) {
        cosTheta = -cosTheta;
        sign = -1.0f;
    }

    hkVector4 res;
    if (cosTheta < 0.9989999999525025) {
        float theta = Math_SafeAcos(cosTheta);
        float sinTheta = sqrtf(1.0f - cosTheta * cosTheta);
        float invSinTheta = 1.0f / sinTheta;
        float tTheta = t * theta;
        float s0 = sinf(theta - tTheta) * invSinTheta;
        res.x = qfrom.vec.x * s0;
        res.y = qfrom.vec.y * s0;
        res.z = qfrom.vec.z * s0;
        res.w = qfrom.vec.w * s0;
        float s1 = sinf(tTheta) * invSinTheta;
        s1 *= sign;
        res.x += qto.vec.x * s1;
        res.y += qto.vec.y * s1;
        res.z += qto.vec.z * s1;
        res.w += qto.vec.w * s1;
    } else {
        float s0 = 1.0f - t;
        res.x = qfrom.vec.x * s0;
        res.y = qfrom.vec.y * s0;
        res.z = qfrom.vec.z * s0;
        res.w = qfrom.vec.w * s0;
        float s1 = t * sign;
        res.x += qto.vec.x * s1;
        res.y += qto.vec.y * s1;
        res.z += qto.vec.z * s1;
        res.w += qto.vec.w * s1;
    }

    float lenSq = res.x * res.x + res.y * res.y + res.z * res.z + res.w * res.w;
    float invLen;
    if (lenSq != 0.0f) {
        invLen = 1.0f / sqrtf(lenSq);
    } else {
        invLen = 0.0f;
    }
    res.x *= invLen;
    res.y *= invLen;
    res.z *= invLen;
    res.w *= invLen;
    vec.x = res.x;
    vec.y = res.y;
    vec.z = res.z;
    vec.w = res.w;
}
