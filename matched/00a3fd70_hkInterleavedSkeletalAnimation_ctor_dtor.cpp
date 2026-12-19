// FUNCTION: 00a3fd70 _hk_00a3fd70
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkQuat {
    float x, y, z, w;
    void normalize();
};

struct __declspec(align(16)) hkQsTransform {
    hkVec4 translation;
    hkQuat rotation;
    hkVec4 scale;
};

struct hkAnim {
    void* vftable;
    unsigned short pad04;
    unsigned short m_memSizeAndFlags;
    int pad08;
    float m_duration;
    int m_numTracks;
    char pad14[0x10];
    int m_numTransforms;
};

struct AnimCtx {
    hkAnim* m_anim;
    int pad04[2];
    hkQsTransform* m_transforms;
};

extern "C" void* g_vftable;
extern "C" void __cdecl hk_00a40570(float t, float duration, int numFrames, int* outFrame, float* outDelta);

extern "C" void __cdecl hk_00a3fd70(float time, unsigned int numTracks, hkQsTransform* out, AnimCtx* ctx) {
    hkAnim* anim = ctx->m_anim;
    if (anim != 0) {
        anim->m_memSizeAndFlags = 1;
        anim->vftable = g_vftable;
    } else {
        anim = 0;
    }
    int frame;
    float delta;
    int stride = anim->m_numTracks;
    hk_00a40570(time, anim->m_duration, anim->m_numTransforms / stride, &frame, &delta);
    const hkQsTransform* src0 = ctx->m_transforms;
    const hkQsTransform* src1 = src0 + stride;
    float oneMinus = 1.0f - delta;
    for (unsigned int i = 0; i < numTracks; i++) {
        out[i].translation.x = src0[i].translation.x * oneMinus + src1[i].translation.x * delta;
        out[i].translation.y = src0[i].translation.y * oneMinus + src1[i].translation.y * delta;
        out[i].translation.z = src0[i].translation.z * oneMinus + src1[i].translation.z * delta;
        out[i].translation.w = src0[i].translation.w * oneMinus + src1[i].translation.w * delta;

        float dot = src0[i].rotation.x * src1[i].rotation.x +
                    src0[i].rotation.y * src1[i].rotation.y +
                    src0[i].rotation.z * src1[i].rotation.z +
                    src0[i].rotation.w * src1[i].rotation.w;
        float d = (dot < 0.0f) ? -delta : delta;
        hkQuat q;
        q.x = src0[i].rotation.x * oneMinus + src1[i].rotation.x * d;
        q.y = src0[i].rotation.y * oneMinus + src1[i].rotation.y * d;
        q.z = src0[i].rotation.z * oneMinus + src1[i].rotation.z * d;
        q.w = src0[i].rotation.w * oneMinus + src1[i].rotation.w * d;
        q.normalize();
        out[i].rotation = q;

        out[i].scale.x = src0[i].scale.x * oneMinus + src1[i].scale.x * delta;
        out[i].scale.y = src0[i].scale.y * oneMinus + src1[i].scale.y * delta;
        out[i].scale.z = src0[i].scale.z * oneMinus + src1[i].scale.z * delta;
        out[i].scale.w = src0[i].scale.w * oneMinus + src1[i].scale.w * delta;
    }
}
