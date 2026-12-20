// STATUS: PARTIAL (45.0%)
// FUNCTION: 0x00a81e80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerStream {
    char pad00[4];
    TimerEntry* cur; // +0x04
    char pad08[4];
    TimerEntry* end; // +0x0c
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
    }
};

struct hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;

    __forceinline void operator=(const hkTransform& o) {
        col0 = o.col0;
        col1 = o.col1;
        col2 = o.col2;
        trans = o.trans;
    }

    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct hkShape {
    char pad00[0x10];
    float m_radius;       // +0x10
    char pad14[0x0c];
    hkVector4 m_center;   // +0x20
};

struct hkCdBody {
    hkShape* m_shape;       // +0x00
    int m_shapeKey;         // +0x04
    hkTransform* m_motion;  // +0x08
    hkCdBody* m_parent;     // +0x0c
};

struct hkProcessCollisionInput {
    char pad00[4];
    float m_tolerance; // +0x04
};

struct hkCdPointCollector {
    virtual void vf00();
    virtual void addCdPoint(const void* pt);
};

struct hkGjkQuery {
    const hkCdBody* m_bodyA;     // +0x00
    const hkCdBody* m_bodyB;     // +0x04
    int m_pad08;                 // +0x08
    int m_pad0c;                 // +0x0c
    int m_pad10;                 // +0x10
    const hkTransform* m_motionA;// +0x14
    const hkTransform* m_motionB;// +0x18
    int m_pad1c;                 // +0x1c
    hkTransform m_transform;     // +0x20
    hkVector4 m_vecA;            // +0x60
    hkVector4 m_vecB;            // +0x70
    hkVector4 m_eps;             // +0x80
    hkVector4 m_vecA2;           // +0x90
    hkVector4 m_vecB2;           // +0xa0
    float m_tolerance;           // +0xb0
    float m_epsScalar;           // +0xb4
    char m_padb8[0x70];          // +0xb8

    void run(unsigned char* outFlag, void* outResult);
};

extern float g_defaultEps; // 0x00f0b03c

static __forceinline void copyVec4Int(hkVector4& dst, const hkVector4& src) {
    unsigned int* d = (unsigned int*)&dst;
    const unsigned int* s = (const unsigned int*)&src;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

extern "C" void __cdecl hk_00a81e80(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, hkCdPointCollector* output) {
    TimerStream* st = (TimerStream*)TlsGetValue(g_tlsSlot);
    TimerEntry* r = st->cur;
    if (r < st->end) {
        r->name = "TtgetPenetrations";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->time = t;
        st->cur = r + 1;
    }

    hkShape* shapeA = bodyA->m_shape;
    hkShape* shapeB = bodyB->m_shape;
    float rA = shapeA->m_radius;
    hkVector4 cA;
    cA.x = shapeA->m_center.x + rA;
    cA.y = shapeA->m_center.y + rA;
    cA.z = shapeA->m_center.z + rA;
    cA.w = shapeA->m_center.w + rA;

    float rB = shapeB->m_radius;
    hkVector4 cB;
    cB.x = shapeB->m_center.x + rB;
    cB.y = shapeB->m_center.y + rB;
    cB.z = shapeB->m_center.z + rB;
    cB.w = shapeB->m_center.w + rB;

    hkTransform localT;
    localT.setMulInverseMul(*bodyA->m_motion, *bodyB->m_motion);

    float tol = input->m_tolerance;
    __declspec(align(16)) char result[0x30];
    hkGjkQuery q;
    q.m_bodyA = bodyA;
    q.m_bodyB = bodyB;
    q.m_pad08 = 0;
    q.m_pad0c = 0;
    q.m_pad10 = 0;
    q.m_motionA = bodyA->m_motion;
    q.m_motionB = bodyB->m_motion;
    q.m_transform = localT;
    copyVec4Int(q.m_vecA, cA);
    copyVec4Int(q.m_vecB, cB);
    q.m_tolerance = tol;
    float eps = g_defaultEps;
    q.m_epsScalar = eps;
    q.m_eps.x = eps; q.m_eps.y = eps; q.m_eps.z = eps; q.m_eps.w = eps;
    q.m_vecA2.x = cA.x + eps; q.m_vecA2.y = cA.y + eps; q.m_vecA2.z = cA.z + eps; q.m_vecA2.w = cA.w + eps;
    q.m_vecB2.x = cB.x + eps; q.m_vecB2.y = cB.y + eps; q.m_vecB2.z = cB.z + eps; q.m_vecB2.w = cB.w + eps;

    unsigned char hit;
    q.run(&hit, result);
    if (hit) {
        output->addCdPoint(result);
    }

    st = (TimerStream*)TlsGetValue(g_tlsSlot);
    r = st->cur;
    if (r < st->end) {
        r->name = "Et";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->time = t;
        st->cur = r + 1;
    }
}
