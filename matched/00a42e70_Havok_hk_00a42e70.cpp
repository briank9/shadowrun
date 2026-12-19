// FUNCTION: 0x00a42e70
// STATUS: 6.5% (sampleQsTransforms partial)
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkQuat {
    float x, y, z, w;
    void normalize();
};

struct hkQsTransform {
    hkVec4 m_translation;
    hkQuat m_rotation;
    hkVec4 m_scale;
};

void sampleQsTransforms(hkQsTransform* out, float t, const hkQsTransform* keys, int numKeys, float duration) {
    if (t >= duration) {
        *out = keys[numKeys - 1];
        return;
    }
    float f = t / (duration / (float)(numKeys - 1));
    int i = (int)f;
    float a = f - (float)i;
    float b = 1.0f - a;
    const hkQsTransform& k0 = keys[i];
    const hkQsTransform& k1 = keys[i + 1];

    hkQsTransform res;
    res.m_translation.x = k0.m_translation.x * b + k1.m_translation.x * a;
    res.m_translation.y = k0.m_translation.y * b + k1.m_translation.y * a;
    res.m_translation.z = k0.m_translation.z * b + k1.m_translation.z * a;
    res.m_translation.w = k0.m_translation.w * b + k1.m_translation.w * a;

    float dot = k1.m_rotation.y * k0.m_rotation.y + k0.m_rotation.x * k1.m_rotation.x
              + k1.m_rotation.z * k0.m_rotation.z + k1.m_rotation.w * k0.m_rotation.w;
    float s = a;
    if (dot < 0.0f) s = -s;
    res.m_rotation.x = k0.m_rotation.x * b + k1.m_rotation.x * s;
    res.m_rotation.y = k0.m_rotation.y * b + k1.m_rotation.y * s;
    res.m_rotation.z = k0.m_rotation.z * b + k1.m_rotation.z * s;
    res.m_rotation.w = k0.m_rotation.w * b + k1.m_rotation.w * s;
    res.m_rotation.normalize();

    res.m_scale.x = k0.m_scale.x * b + k1.m_scale.x * a;
    res.m_scale.y = k0.m_scale.y * b + k1.m_scale.y * a;
    res.m_scale.z = k0.m_scale.z * b + k1.m_scale.z * a;
    res.m_scale.w = k0.m_scale.w * b + k1.m_scale.w * a;
    *out = res;
}
