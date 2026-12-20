// STATUS: PARTIAL (5.3%)
// FUNCTION: 0x00a72310
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /fp:strict

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 min;
    hkVec4 max;
};

struct hkTransform {
    hkVec4 c0, c1, c2, pos;
    void setMulInverseMul(const hkTransform* a, const hkTransform* b);
};

struct hkMotionState {
    hkTransform transform;   // 0x00
    hkVec4 sweptCenter;      // 0x40
    hkVec4 sweptCenterPrev;  // 0x50
    char pad60[0x20];
    hkVec4 com;              // 0x80
    hkVec4 angVel;           // 0x90 (w = radius)
    float radius2;           // 0xA0
};

struct hkCdBody {
    void*** shape;
    int pad04;
    hkMotionState* motion;
};

struct hkCollisionInput {
    int pad00;
    float tolerance;         // 0x04
    char pad08[0x20];
    float stepDt;            // 0x28
    int pad2C;
    unsigned char* config;   // 0x30
};

struct hkTimerBuf {
    int pad00;
    unsigned int* cur;
    int pad08;
    unsigned int* end;
};

struct hkTempAlloc {
    void** vtbl;
    void freeBlock(void* p, int size, int type);
};

struct hkMemState {
    int pad00;
    int overflow;            // 0x04
    int total;               // 0x08
    char pad0C[0x08];
    int usedA;               // 0x14
    char pad18[0x10];
    int usedB;               // 0x28
};

struct hkKeyArray {
    unsigned int* data;
    int size;
    int capAndFlags;
};

struct hkBvTreeStreamAgent {
    char pad04[0x0C];
    hkAabb m_cachedAabb;     // 0x10
    char m_sub[0x04];        // 0x30
    int m_numNodes;          // 0x34

    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, void* output);
};

extern unsigned long g_tlsTimer;
extern unsigned long g_tlsTempAlloc;
extern hkMemState* g_memState;

namespace Havok {
    void __cdecl hk_00a73aa0(unsigned int* data, int lo, int hi, unsigned char flag);
    void __cdecl hk_00af7e00(void* sub, int a, void* b, void* shape, unsigned int* keys, int numKeys, void* output);
}

static inline float hkMinf(float a, float b) { return a < b ? a : b; }
static inline float hkMaxf(float a, float b) { return a > b ? a : b; }

void hkBvTreeStreamAgent::vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, void* output) {
    hkTimerBuf* tb = (hkTimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"LtBvTree3";
        tb->cur[3] = (unsigned int)"StQueryTree";
        volatile unsigned int t = (unsigned int)__rdtsc(); tb->cur[1] = t;
        tb->cur += 4;
    }

    hkMotionState* mA = bodyA->motion;
    hkMotionState* mB = bodyB->motion;
    float sA = input->stepDt * mA->sweptCenterPrev.w;
    float sB = input->stepDt * mB->sweptCenterPrev.w;

    hkVec4 relVel;
    relVel.x = (mA->sweptCenter.x - mA->sweptCenterPrev.x) * sA + (mB->sweptCenterPrev.x - mB->sweptCenter.x) * sB;
    relVel.y = (mA->sweptCenter.y - mA->sweptCenterPrev.y) * sA + (mB->sweptCenterPrev.y - mB->sweptCenter.y) * sB;
    relVel.z = (mA->sweptCenter.z - mA->sweptCenterPrev.z) * sA + (mB->sweptCenterPrev.z - mB->sweptCenter.z) * sB;
    relVel.w = (mA->angVel.w * mA->radius2) * sA + (mB->angVel.w * mB->radius2) * sB;

    hkTransform bTa;
    bTa.setMulInverseMul(&mA->transform, &mB->transform);

    hkKeyArray keys;
    unsigned int stackKeys[128];
    keys.data = stackKeys;
    keys.size = 1;
    keys.capAndFlags = 0x80000080;
    stackKeys[0] = 0xFFFFFFFFu;

    hkTransform& tbRef = mB->transform;
    hkVec4 localVel;
    localVel.x = relVel.x * tbRef.c0.x + relVel.y * tbRef.c0.y + relVel.z * tbRef.c0.z;
    localVel.y = relVel.x * tbRef.c1.x + relVel.y * tbRef.c1.y + relVel.z * tbRef.c1.z;
    localVel.z = relVel.x * tbRef.c2.x + relVel.y * tbRef.c2.y + relVel.z * tbRef.c2.z;
    localVel.w = 0.0f;

    hkAabb aabb;
    hkVec4 ext;
    typedef void (__thiscall *GetAabbFn)(void***, hkTransform*, float, hkAabb*);
    if (input->config[0x10] == 0) {
        ((GetAabbFn)(*bodyA->shape)[0x18 / 4])(bodyA->shape, &bTa, input->tolerance * 0.5f, &aabb);
        ext.x = aabb.max.x - aabb.min.x;
        ext.y = aabb.max.y - aabb.min.y;
        ext.z = aabb.max.z - aabb.min.z;
        ext.w = aabb.max.w - aabb.min.w;
    } else {
        float expand = input->tolerance * 0.5f + (mA->angVel.w + mB->angVel.w) * mA->radius2 + mB->angVel.w * mB->angVel.w * mB->radius2;
        ((GetAabbFn)(*bodyA->shape)[0x18 / 4])(bodyA->shape, &bTa, expand, &aabb);
        float r = input->tolerance * 0.5f + mA->radius2;
        float dx = mA->sweptCenterPrev.x - tbRef.pos.x;
        float dy = mA->sweptCenterPrev.y - tbRef.pos.y;
        float dz = mA->sweptCenterPrev.z - tbRef.pos.z;
        float px = dx * tbRef.c0.x + dy * tbRef.c0.y + dz * tbRef.c0.z;
        float py = dx * tbRef.c1.x + dy * tbRef.c1.y + dz * tbRef.c1.z;
        float pz = dx * tbRef.c2.x + dy * tbRef.c2.y + dz * tbRef.c2.z;
        aabb.min.x = hkMinf(aabb.min.x, px - r);
        aabb.min.y = hkMinf(aabb.min.y, py - r);
        aabb.min.z = hkMinf(aabb.min.z, pz - r);
        aabb.max.x = hkMaxf(aabb.max.x, px + r);
        aabb.max.y = hkMaxf(aabb.max.y, py + r);
        aabb.max.z = hkMaxf(aabb.max.z, pz + r);
        ext.x = aabb.max.x - aabb.min.x;
        ext.y = aabb.max.y - aabb.min.y;
        ext.z = aabb.max.z - aabb.min.z;
        ext.w = aabb.max.w - aabb.min.w;
        aabb.min.x += hkMinf(localVel.x, 0.0f);
        aabb.min.y += hkMinf(localVel.y, 0.0f);
        aabb.min.z += hkMinf(localVel.z, 0.0f);
        aabb.max.x += hkMaxf(localVel.x, 0.0f);
        aabb.max.y += hkMaxf(localVel.y, 0.0f);
        aabb.max.z += hkMaxf(localVel.z, 0.0f);
    }

    bool hitCache = false;
    if (m_cachedAabb.min.x <= aabb.min.x && m_cachedAabb.min.y <= aabb.min.y && m_cachedAabb.min.z <= aabb.min.z &&
        m_cachedAabb.max.x >= aabb.max.x && m_cachedAabb.max.y >= aabb.max.y && m_cachedAabb.max.z >= aabb.max.z) {
        hitCache = true;
    } else {
        float pad = input->tolerance * 0.5f;
        float vxMin = hkMinf(localVel.x, 0.0f);
        float vyMin = hkMinf(localVel.y, 0.0f);
        float vzMin = hkMinf(localVel.z, 0.0f);
        float vxMax = hkMaxf(localVel.x, 0.0f);
        float vyMax = hkMaxf(localVel.y, 0.0f);
        float vzMax = hkMaxf(localVel.z, 0.0f);
        aabb.min.x = (aabb.min.x - pad) + hkMaxf(vxMax * -2.0f, -ext.x * 0.4f);
        aabb.min.y = (aabb.min.y - pad) + hkMaxf(vyMax * -2.0f, -ext.y * 0.4f);
        aabb.min.z = (aabb.min.z - pad) + hkMaxf(vzMax * -2.0f, -ext.z * 0.4f);
        aabb.max.x = (aabb.max.x + pad) + hkMinf(vxMin * -2.0f, ext.x * 0.4f);
        aabb.max.y = (aabb.max.y + pad) + hkMinf(vyMin * -2.0f, ext.y * 0.4f);
        aabb.max.z = (aabb.max.z + pad) + hkMinf(vzMin * -2.0f, ext.z * 0.4f);
        m_cachedAabb = aabb;
        typedef void (__thiscall *QueryFn)(void***, hkAabb*, hkKeyArray*);
        ((QueryFn)(*bodyB->shape)[0x28 / 4])(bodyB->shape, &aabb, &keys);
    }

    tb = (hkTimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"StNarrow";
        volatile unsigned int t = (unsigned int)__rdtsc(); tb->cur[1] = t;
        tb->cur += 3;
    }

    typedef void* (__thiscall *GetSubShapeFn)(void***);
    if (hitCache) {
        void* subShape = ((GetSubShapeFn)(*bodyB->shape)[0x10 / 4])(bodyB->shape);
        Havok::hk_00af7e00(m_sub, 0, &bTa, subShape, 0, 0, output);
    } else {
        int used = g_memState->usedB + g_memState->usedA;
        int avail = (g_memState->total > used) ? (g_memState->total - used) : 0;
        int need = (((keys.size / 4) - m_numNodes) + 1) * 0x200;
        if (avail < need) {
            g_memState->overflow = 1;
            if (keys.capAndFlags >= 0) {
                hkTempAlloc* alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
                alloc->freeBlock(keys.data, (keys.capAndFlags & 0x3FFFFFFF) * 4, 0x15);
            }
            return;
        }
        if (keys.size > 1) {
            Havok::hk_00a73aa0(keys.data, 0, keys.size - 1, 0);
        }
        void* subShape = ((GetSubShapeFn)(*bodyB->shape)[0x10 / 4])(bodyB->shape);
        Havok::hk_00af7e00(m_sub, 0, &bTa, subShape, keys.data, keys.size, output);
    }

    tb = (hkTimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        tb->cur[0] = 0x00FC9640;
        volatile unsigned int t = (unsigned int)__rdtsc(); tb->cur[1] = t;
        tb->cur += 3;
    }

    if (keys.capAndFlags >= 0) {
        hkTempAlloc* alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
        alloc->freeBlock(keys.data, (keys.capAndFlags & 0x3FFFFFFF) * 4, 0x15);
    }
}
