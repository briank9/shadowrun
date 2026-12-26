// STATUS: MATCH
// FUNCTION: 00a47800
// FLAGS: /O2 /Gy
// DOES: [Math] Ends the mixing of several transforms: divides by the sum of the weights and makes the turn a proper one; a sum of zero gives the neutral transform.
// NAME: hkQsTransform::blendNormalize
#include <math.h>
struct hkVector4 { float x, y, z, w; };
struct hkQuaternion { hkVector4 vec; void normalize(); };
struct hkQsTransform {
    hkVector4 translation;
    hkQuaternion rotation;
    hkVector4 scale;
    void blendNormalize(float totalWeight);
};
static __forceinline void scaleVec(hkVector4& v, float s) {
    v.x *= s; v.y *= s; v.z *= s; v.w *= s;
}
void hkQsTransform::blendNormalize(float totalWeight) {
    if (fabsf(totalWeight) < 1.1920929e-07f) {
        translation.w = 0.0f; translation.z = 0.0f; translation.y = 0.0f; translation.x = 0.0f;
        rotation.vec.x = 0.0f; rotation.vec.y = 0.0f; rotation.vec.z = 0.0f; rotation.vec.w = 1.0f;
        scale.x = 1.0f; scale.y = 1.0f; scale.z = 1.0f; scale.w = 1.0f;
        return;
    }
    float const& inv = 1.0f / totalWeight;
    scaleVec(translation, inv);
    scaleVec(scale, inv);
    hkQuaternion& r = rotation;
    float rlen = r.vec.x * r.vec.x + r.vec.y * r.vec.y + r.vec.z * r.vec.z + r.vec.w * r.vec.w;
    if (rlen < 1.1920929e-07f) {
        r.vec.x = 0.0f; r.vec.y = 0.0f; r.vec.z = 0.0f; r.vec.w = 1.0f;
    } else {
        r.normalize();
    }
    float slen = scale.x * scale.x + scale.y * scale.y + scale.z * scale.z;
    if (slen < 1.1920929e-07f) {
        scale.x = 1.0f; scale.y = 1.0f; scale.z = 1.0f; scale.w = 1.0f;
    }
}
