#include <intrin.h>
#pragma intrinsic(__rdtsc)
// FUNCTION: 00a7c300 _hk_00a7c300
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot;
extern const char g_endStr[];

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat {
    float m[16];
    void transformInverse(const hkVec4& p, hkVec4& out) const;
};

struct hkShape {
    char pad[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVec4 m_halfExtents;
};

struct hkCdBody {
    hkShape* m_shape;
    int m_key;
    hkMat* m_motion;
};

struct hkManifold {
    virtual void v0();
    virtual void addContact(hkCdBody* a, hkCdBody* b);
};

struct TlsBuf {
    int pad;
    unsigned int* cur;
    int pad2;
    unsigned int* end;
};

static inline void hkTimerStart(const char* name) {
    TlsBuf* tb = (TlsBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)name;
        unsigned __int64 t = __rdtsc();
        tb->cur[1] = (unsigned int)t;
        tb->cur += 3;
    }
}

static inline void hkTimerEnd() {
    TlsBuf* tb = (TlsBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)g_endStr;
        unsigned __int64 t = __rdtsc();
        tb->cur[1] = (unsigned int)t;
        tb->cur += 3;
    }
}

static inline float hkFabs(float x) {
    return x < 0.0f ? -x : x;
}

extern "C" void __cdecl hk_00a7c300(hkCdBody* bodyA, hkCdBody* bodyB, void* input, hkManifold* out) {
    hkTimerStart("TtSphereBox");
    hkMat* matA = bodyA->m_motion;
    hkShape* shapeA = bodyA->m_shape;
    hkShape* shapeB = bodyB->m_shape;
    const hkVec4* posA = (const hkVec4*)((char*)matA + 0x30);

    hkVec4 localPos;
    bodyB->m_motion->transformInverse(*posA, localPos);

    float ax = hkFabs(localPos.x);
    float ay = hkFabs(localPos.y);
    float az = hkFabs(localPos.z);

    if (shapeB->m_halfExtents.x <= ax) ax = shapeB->m_halfExtents.x;
    if (shapeB->m_halfExtents.y <= ay) ay = shapeB->m_halfExtents.y;
    if (shapeB->m_halfExtents.z <= az) az = shapeB->m_halfExtents.z;

    unsigned int ux = (*(unsigned int*)&ax) ^ ((*(unsigned int*)&localPos.x) & 0x80000000u);
    unsigned int uy = (*(unsigned int*)&ay) ^ ((*(unsigned int*)&localPos.y) & 0x80000000u);
    unsigned int uz = (*(unsigned int*)&az) ^ ((*(unsigned int*)&localPos.z) & 0x80000000u);
    float cx = *(float*)&ux;
    float cy = *(float*)&uy;
    float cz = *(float*)&uz;

    const float* m = bodyB->m_motion->m;
    float wx = cx * m[0] + cy * m[4] + cz * m[8] + m[12];
    float wy = cx * m[1] + cy * m[5] + cz * m[9] + m[13];
    float wz = cx * m[2] + cy * m[6] + cz * m[10] + m[14];

    float dx = wx - posA->x;
    float dy = wy - posA->y;
    float dz = wz - posA->z;

    float r = shapeB->m_radius + shapeA->m_radius;
    if (dx * dx + dy * dy + dz * dz < r * r) {
        out->addContact(bodyA, bodyB);
    }
    hkTimerEnd();
}
