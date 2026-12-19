// STATUS: 84.4%
// FUNCTION: 00a47800
// FLAGS: /O2 /Gy
#include <math.h>

struct hkVector4 {
    float x, y, z, w;
};
struct hkQuaternion {
    hkVector4 vec;
    void normalize();
};
struct hkQsTransform {
    hkVector4 translation;
    hkQuaternion rotation;
    hkVector4 scale;
    void blendNormalize(float totalWeight);
};

void hkQsTransform::blendNormalize(float totalWeight) {
    if (fabsf(totalWeight) < 1e-5f) {
        translation.w = 0.0f;
        translation.z = 0.0f;
        translation.y = 0.0f;
        translation.x = 0.0f;
        rotation.vec.x = 0.0f;
        rotation.vec.y = 0.0f;
        rotation.vec.z = 0.0f;
        rotation.vec.w = 1.0f;
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        scale.w = 1.0f;
        return;
    }
    float inv = 1.0f / totalWeight;
    translation.x *= inv;
    translation.y *= inv;
    translation.z *= inv;
    translation.w *= inv;
    scale.x *= inv;
    scale.y *= inv;
    scale.z *= inv;
    scale.w *= inv;
    hkQuaternion& r = rotation;
    float rlen = r.vec.x * r.vec.x + r.vec.y * r.vec.y + r.vec.z * r.vec.z + r.vec.w * r.vec.w;
    if (rlen < 1e-5f) {
        r.vec.x = 0.0f;
        r.vec.y = 0.0f;
        r.vec.z = 0.0f;
        r.vec.w = 1.0f;
    } else {
        r.normalize();
    }
    float slen = scale.y * scale.y + scale.x * scale.x + scale.z * scale.z;
    if (slen < 1e-5f) {
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        scale.w = 1.0f;
    }
}
