// STATUS: 5.6%
// FUNCTION: 00a3fd70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

struct Vec4 {
    float x, y, z, w;
};

struct QsTransform {
    Vec4 m_translation;
    Vec4 m_rotation;
    Vec4 m_scale;
};

extern "C" {
    void __cdecl hk_00a40570(float time, float duration, int numFrames, int* frameOut, float* deltaOut);
}

struct hkQuat : public Vec4 {
    void normalize();
};

class hkInterleavedSkeletalAnimation {
public:
    virtual ~hkInterleavedSkeletalAnimation() {}

    unsigned short m_memSizeAndFlags; // +0x04
    short m_referenceCount;           // +0x06
    int m_type;                       // +0x08
    float m_duration;                 // +0x0c
    int m_numberOfTransformTracks;    // +0x10
    char pad_14[0x10];
    int m_transformsSize;             // +0x24
};

struct SampleCtx {
    hkInterleavedSkeletalAnimation* anim;
    int pad_04;
    int pad_08;
    QsTransform* transforms;
};

void __cdecl hkInterleavedSkeletalAnimation_sample(
    float time,
    int numTracks,
    QsTransform* out,
    const SampleCtx* ctx)
{
    hkInterleavedSkeletalAnimation* anim = ctx->anim;
    int trackCount = anim->m_numberOfTransformTracks;
    int frame = 0;
    float delta = 0.0f;
    hk_00a40570(time, anim->m_duration, anim->m_transformsSize / trackCount, &frame, &delta);

    const QsTransform* t0 = ctx->transforms;
    const QsTransform* t1 = t0 + trackCount;

    if (numTracks > 0) {
        float inv = 1.0f - delta;
        for (int i = 0; i < numTracks; ++i) {
            out[i].m_translation.x = t1[i].m_translation.x * delta + inv * t0[i].m_translation.x;
            out[i].m_translation.y = t1[i].m_translation.y * delta + t0[i].m_translation.y * inv;
            out[i].m_translation.z = t1[i].m_translation.z * delta + t0[i].m_translation.z * inv;
            out[i].m_translation.w = t1[i].m_translation.w * delta + inv * t0[i].m_translation.w;

            float dot = t1[i].m_rotation.y * t0[i].m_rotation.y
                      + t1[i].m_rotation.z * t0[i].m_rotation.z
                      + t0[i].m_rotation.x * t1[i].m_rotation.x
                      + t1[i].m_rotation.w * t0[i].m_rotation.w;
            float d = (dot < 0.0f) ? -delta : delta;

            hkQuat q;
            q.x = inv * t0[i].m_rotation.x + d * t1[i].m_rotation.x;
            q.y = inv * t0[i].m_rotation.y + d * t1[i].m_rotation.y;
            q.z = inv * t0[i].m_rotation.z + t1[i].m_rotation.z * d;
            q.w = inv * t0[i].m_rotation.w + d * t1[i].m_rotation.w;
            q.normalize();
            out[i].m_rotation = q;

            out[i].m_scale.x = inv * t0[i].m_scale.x + delta * t1[i].m_scale.x;
            out[i].m_scale.y = t1[i].m_scale.y * delta + t0[i].m_scale.y * inv;
            out[i].m_scale.z = t1[i].m_scale.z * delta + t0[i].m_scale.z * inv;
            out[i].m_scale.w = t1[i].m_scale.w * delta + inv * t0[i].m_scale.w;
        }
    }
}
