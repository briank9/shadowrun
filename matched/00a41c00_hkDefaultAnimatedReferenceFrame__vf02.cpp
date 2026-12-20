// FUNCTION: 0x00a41c00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct Vec4 {
    float x, y, z, w;
};

struct Quat {
    float x, y, z, w;
    void setAxisAngle(const Vec4& axis, float angle);
};

struct QsTransform {
    Vec4 m_translation;
    Quat m_rotation;
    Vec4 m_scale;
};

struct hkDefaultAnimatedReferenceFrame {
    char pad0[0x10];
    Vec4 m_up;
    char pad20[0x10];
    float m_duration;
    Vec4* m_samples;
    int m_numSamples;

    void vf02(float time, QsTransform& out) const;
};

void hkDefaultAnimatedReferenceFrame::vf02(float time, QsTransform& out) const {
    float dt = m_duration / (float)(m_numSamples - 1);
    Vec4 q;
    if (time >= m_duration) {
        q = m_samples[m_numSamples - 1];
    } else if (time <= 0.0f) {
        q = m_samples[0];
    } else {
        float f = time / dt;
        int idx = (int)f;
        float t = f - (float)idx;
        float it = 1.0f - t;
        Vec4 a = m_samples[idx];
        Vec4 b = m_samples[idx + 1];
        q.x = a.x * it + b.x * t;
        q.y = a.y * it + b.y * t;
        q.z = a.z * it + b.z * t;
        q.w = a.w * it + b.w * t;
    }
    out.m_translation = q;
    out.m_rotation.setAxisAngle(m_up, q.w);
    out.m_scale.x = 1.0f;
    out.m_scale.y = 1.0f;
    out.m_scale.z = 1.0f;
    out.m_scale.w = 1.0f;
}
