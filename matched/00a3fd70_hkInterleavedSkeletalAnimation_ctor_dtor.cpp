// STATUS: MATCH
// FUNCTION: 00a3fd70 _hk_00a3fd70
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out the pose of an uncompressed animation at a given time by mixing the two frames around it.
// NAME: hkaInterleavedSkeletalAnimation_SamplePose

typedef float hkReal;
template<class T> inline T J_(T x){ return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setInterp(const hkVector4& v0, const hkVector4& v1, hkReal t, hkReal) {
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline hkReal dot4(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z + w * a.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * J_(&a)->z; w = Pad(r) * a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * J_(&a)->z; (*this)(3) += r * a(3); }
};

struct __declspec(align(16)) hkQuaternion {
    hkVector4 m_vec;
    void normalize();
};

struct __declspec(align(16)) hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    __forceinline void setInterp(const hkQsTransform& a, const hkQsTransform& b, hkReal t, hkReal) {
        m_translation.setInterp(a.m_translation, b.m_translation, t, 0);
        const hkReal s = 1.0f - t;
        const hkReal signedT = (a.m_rotation.m_vec.dot4(b.m_rotation.m_vec) < 0.0f) ? -t : t;
        hkQuaternion q;
        q.m_vec.setMul4(signedT, b.m_rotation.m_vec);
        q.m_vec.addMul4(s, a.m_rotation.m_vec);
        q.normalize();
        m_rotation.m_vec = q.m_vec;
        m_scale.setInterp(a.m_scale, b.m_scale, t, 0);
    }
};

struct hkAnim {
    void* vftable;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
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

extern "C" char g_vftable[];
extern "C" __declspec(noalias) void __cdecl hk_00a40570(float t, float duration, int numFrames, int* outFrame, float* outDelta);

extern "C" void __cdecl hk_00a3fd70(float time, unsigned int numTracks, hkQsTransform* out, AnimCtx* ctx) {
    hkAnim* anim = ctx->m_anim;
    if (anim != 0) {
        anim->m_referenceCount = 1;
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
    hkReal om = 1.0f - delta;  // dead, but removing it flips one x87 operand (99.6%)
    for (unsigned int i = 0; i < numTracks; i++) {
        out[i].setInterp(*src0, *src1, delta, om);
        src0++; src1++;
    }
}
