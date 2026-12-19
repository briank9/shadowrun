// FUNCTION: 0x00a69710
// STATUS: PARTIAL 71.4%
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    extern unsigned long g_tlsMonIndex; // 0x0195b8f8
    unsigned __int64 __rdtsc(void);
    void _ReadWriteBarrier(void);
}
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

struct MonitorStream {
    int pad;
    char* m_ptr;  // +0x04
    int pad2;
    char* m_end;  // +0x0c
};

static inline void monPush(const char* name) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsMonIndex);
    char* p = ms->m_ptr;
    if (p < ms->m_end) {
        *(const char**)p = name;
        _ReadWriteBarrier();
        volatile unsigned int tsc = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = tsc;
        ms->m_ptr = p + 0x0c;
    }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[3][4];       // +0x00..+0x2c
    float tx, ty, tz, tw;// +0x30..+0x3c
    void setMul(const hkTransform* a, const hkTransform* b); // 0x00b3cf00
};

struct hkRayInput {
    hkVector4 m_from;
    hkVector4 m_to;
    int m_pad[4];
};

class hkShape {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void castRay(const hkRayInput* input, const void* collector, void* output); // +0x0c
};

struct hkCdBody {
    hkShape* m_shape;            // +0x00
    unsigned int m_shapeKey;     // +0x04
    const hkTransform* m_motion; // +0x08
    const hkCdBody* m_parent;    // +0x0c
};

class hkConvexTransformShape {
public:
    char pad_00[0x10];
    hkShape* m_childShape;    // +0x14
    char pad_18[0x08];
    hkTransform m_transform;  // +0x20

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf03(const hkRayInput* input, const hkCdBody* body, void* output);
};

static __forceinline void transformInversePos1(hkVector4& out, const hkTransform& t, const hkVector4& v) {
    float dx = v.x - t.tx;
    float dy = v.y - t.ty;
    float dz = v.z - t.tz;
    out.x = dy * t.m[0][1] + dx * t.m[0][0] + dz * t.m[0][2];
    out.y = dy * t.m[1][1] + dx * t.m[1][0] + dz * t.m[1][2];
    out.z = dy * t.m[2][1] + dx * t.m[2][0] + dz * t.m[2][2];
    out.w = 0.0f;
}

static __forceinline void transformInversePos2(hkVector4& out, const hkTransform& t, const hkVector4& v) {
    float dx = v.x - t.tx;
    float dy = v.y - t.ty;
    float dz = v.z - t.tz;
    out.x = dy * t.m[0][1] + dx * t.m[0][0] + dz * t.m[0][2];
    out.y = dx * t.m[1][0] + dy * t.m[1][1] + dz * t.m[1][2];
    out.z = dx * t.m[2][0] + dy * t.m[2][1] + t.m[2][2] * dz;
    out.w = 0.0f;
}

void hkConvexTransformShape::vf03(const hkRayInput* input, const hkCdBody* body, void* output) {
    monPush("TtrcCxTransform");
    hkRayInput localInput = *input;
    transformInversePos1(localInput.m_from, m_transform, input->m_from);
    transformInversePos2(localInput.m_to, m_transform, input->m_to);

    hkTransform worldT;
    worldT.setMul(body->m_motion, &m_transform);

    hkCdBody childBody;
    childBody.m_motion = &worldT;
    childBody.m_parent = body;
    childBody.m_shape = m_childShape;
    childBody.m_shapeKey = 0;

    m_childShape->castRay(&localInput, &childBody, output);
    monPush("Et");
}
