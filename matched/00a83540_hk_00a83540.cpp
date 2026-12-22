// COMPILER: RTM
// FUNCTION: 00a83540
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 5.4% - unneeded memory barrier removed; Havok monitor+stack-alloc+rdtsc differs (RTM)

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMonitorStream {
    char pad_0[4];
    char* m_start;
    char pad_8[4];
    char* m_capacityMinus16;
};

static unsigned long& g_monitorTls = *(unsigned long*)0x0195b8f8;
static unsigned long& g_memTls = *(unsigned long*)0x0195b754;

static inline void hkTimerBegin(const char* name) {
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(g_monitorTls);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = name;
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 12;
    }
}

struct hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    hkVec4 c0, c1, c2, c3;
};

struct hkStackMemory {
    void** vtbl;
    char pad_4[0x1c];
    char* m_cur;   // 0x20
    char pad_24[4];
    char* m_block; // 0x28
    char* m_end;   // 0x2c

    void* allocateChunk(int numBytes) {
        typedef void* (__thiscall *Fn)(hkStackMemory*, int);
        return ((Fn)vtbl[0x14 / 4])(this, numBytes);
    }

    void deallocateChunk(void* p) {
        typedef void (__thiscall *Fn)(hkStackMemory*, void*);
        ((Fn)vtbl[0x18 / 4])(this, p);
    }
};

struct hkCdBody {
    void** m_shape;      // 0x00
    char pad_4[4];
    void* m_motion;      // 0x08
};

struct hkSphereInput {
    hkVec4* m_spheres;
    int m_numSpheres;
    float m_tolerance;
};

struct hkHeightFieldShape {
    void** vtbl;
};

extern "C" void __cdecl hk_00a83540(
    hkCdBody* bodyA,
    hkCdBody* bodyB,
    float* input,
    void** collector)
{
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(g_monitorTls);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = (const char*)0x00fce5ac; // "LtHeightField"
        *(const char**)(p + 12) = (const char*)0x00fce59c; // "StGetSpheres"
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 16;
    }

    void** shapeA = (void**)bodyA->m_shape;
    void** shapeB = (void**)bodyB->m_shape;
    hkMat4 transform;
    typedef void (__thiscall *SetMulInvFn)(hkMat4*, void*, void*);
    ((SetMulInvFn)0x00b3d020)(&transform, bodyB->m_motion, bodyA->m_motion);

    typedef int (__thiscall *GetNumSpheresFn)(void*);
    int numSpheres = ((GetNumSpheresFn)((void**)*shapeA)[0x20 / 4])(shapeA);

    int allocSize = (numSpheres + 1) * 16;
    allocSize &= -16;
    hkStackMemory* mem = (hkStackMemory*)TlsGetValue(g_memTls);
    hkVec4* transformedSpheres;
    if ((unsigned int)(mem->m_cur + allocSize) <= (unsigned int)mem->m_end) {
        transformedSpheres = (hkVec4*)mem->m_cur;
        mem->m_cur += allocSize;
    } else {
        transformedSpheres = (hkVec4*)mem->allocateChunk(allocSize);
    }

    typedef hkVec4* (__thiscall *GetSpheresFn)(void*, hkVec4*);
    hkVec4* srcSpheres = ((GetSpheresFn)((void**)*shapeA)[0x24 / 4])(shapeA, transformedSpheres);

    float c0x = transform.c0.x, c0y = transform.c0.y, c0z = transform.c0.z;
    float c1x = transform.c1.x, c1y = transform.c1.y, c1z = transform.c1.z;
    float c2x = transform.c2.x, c2y = transform.c2.y, c2z = transform.c2.z;
    float c3x = transform.c3.x, c3y = transform.c3.y, c3z = transform.c3.z;

    for (int i = numSpheres - 1; i >= 0; i--) {
        float x = srcSpheres[i].x;
        float y = srcSpheres[i].y;
        float z = srcSpheres[i].z;
        float w = srcSpheres[i].w;
        transformedSpheres[i].x = c0x * x + c1x * y + c2x * z + c3x;
        transformedSpheres[i].y = c0y * x + c1y * y + c2y * z + c3y;
        transformedSpheres[i].z = c0z * x + c1z * y + c2z * z + c3z;
        transformedSpheres[i].w = w;
    }

    hkTimerBegin((const char*)0x00fce590); // "StCollide"

    hkStackMemory* mem2 = (hkStackMemory*)TlsGetValue(g_memTls);
    hkVec4* results;
    if ((unsigned int)(mem2->m_cur + allocSize) <= (unsigned int)mem2->m_end) {
        results = (hkVec4*)mem2->m_cur;
        mem2->m_cur += allocSize;
    } else {
        results = (hkVec4*)mem2->allocateChunk(allocSize);
    }

    hkSphereInput sIn;
    sIn.m_spheres = transformedSpheres;
    sIn.m_numSpheres = numSpheres;
    sIn.m_tolerance = input[1];
    typedef void (__thiscall *CollideFn)(void*, hkSphereInput*, hkVec4*);
    ((CollideFn)((void**)*shapeB)[0x20 / 4])(shapeB, &sIn, results);

    hkTimerBegin((const char*)0x00fce584); // "StExamine"

    for (int i = 0; i < numSpheres; i++) {
        if (results[i].w < 0.0f) {
            typedef void (__thiscall *HitFn)(void*, hkCdBody*, hkCdBody*);
            ((HitFn)(*(void***)collector)[0x4 / 4])(collector, bodyA, bodyB);
            break;
        }
    }

    hkStackMemory* mem3 = (hkStackMemory*)TlsGetValue(g_memTls);
    mem3->m_cur = (char*)results;
    if (results == (hkVec4*)mem3->m_block) {
        mem3->deallocateChunk(results);
    }

    hkStackMemory* mem4 = (hkStackMemory*)TlsGetValue(g_memTls);
    mem4->m_cur = (char*)transformedSpheres;
    if (transformedSpheres == (hkVec4*)mem4->m_block) {
        mem4->deallocateChunk(transformedSpheres);
    }

    hkTimerBegin((const char*)0x00fc9640);
}
