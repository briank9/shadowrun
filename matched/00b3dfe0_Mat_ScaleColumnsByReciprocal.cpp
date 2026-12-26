// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] After blending: divides the poses of several bones by their weights and brings the rotations back to length 1.
// NAME: hkQsTransform_fastRenormalizeBatch
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void mul4(float scale) {
        x *= scale;
        y *= scale;
        z *= scale;
        w *= scale;
    }
    __forceinline float lengthSquared4() const {
        return x*x + y*y + z*z + w*w;
    }
    __forceinline void setSqrtInverse4(const hkVector4& v) {
        x = 1.0f / sqrtf(v.x);
        y = 1.0f / sqrtf(v.y);
        z = 1.0f / sqrtf(v.z);
        w = 1.0f / sqrtf(v.w);
    }
};

struct hkQuaternion {
    hkVector4 m_vec;
    void normalize();
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    static void fastRenormalizeBatch(hkQsTransform* pose, const float* weights, unsigned count);
};

// FUNCTION: 00b3dfe0
void hkQsTransform::fastRenormalizeBatch(hkQsTransform* pose, const float* weights, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        hkVector4& scale = pose[i].m_scale;
        float inv = 1.0f / weights[i];
        pose[i].m_translation.mul4(inv);
        scale.mul4(inv);
    }

    hkQsTransform* t = pose;
    for (unsigned g = 0; g < count / 4; ++g) {
        hkVector4 length2, invLength;
        length2.x = t[0].m_rotation.m_vec.lengthSquared4();
        length2.y = t[1].m_rotation.m_vec.lengthSquared4();
        length2.z = t[2].m_rotation.m_vec.lengthSquared4();
        length2.w = t[3].m_rotation.m_vec.lengthSquared4();
        invLength.setSqrtInverse4(length2);
        t[0].m_rotation.m_vec.mul4(invLength.x);
        t[1].m_rotation.m_vec.mul4(invLength.y);
        t[2].m_rotation.m_vec.mul4(invLength.z);
        t[3].m_rotation.m_vec.mul4(invLength.w);
        t += 4;
    }
    for (unsigned rest = count & 3; rest > 0; --rest) {
        t->m_rotation.normalize();
        ++t;
    }
}
