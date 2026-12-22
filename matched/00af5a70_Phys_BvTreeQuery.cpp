// STATUS: 8.7% - timer read placed after a barrier as in the matched monitor-stream siblings; unneeded memory barrier removed; PARTIAL (8.3%, new from NOFILE)
// FUNCTION: 0x00af5a70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;
extern const char* s_LtBvTree3;
extern const char* s_StQueryTree;
extern const char* s_StNarrow;
extern const char* DAT_00fc9640;
void __stdcall FUN_00b3d020(void* a, void* b);
void __cdecl FUN_00af7e00(int a, int b, void* c, unsigned int d, int* e, int f, unsigned int g);
void __cdecl Sort_QuickSortDwords(int* arr, int lo, int hi, unsigned int flag);
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    hkVec4 c0, c1, c2, c3;
};

struct hkAabb {
    hkVec4 min, max;
};

struct hkShape;
struct hkBody;
struct hkMotion;

struct hkBvTree {
    int __thiscall Query(const hkAabb* aabb, int* out, int maxHits);
};

struct hkShapeVtbl {
    void* f00; void* f04; void* f08; void* f0c;
    unsigned int (__thiscall *getType)(void*);
    void* f14;
    void (__thiscall *getAabb)(void*, const hkMat4*, float, hkAabb*);
};

struct hkShape {
    hkShapeVtbl* vtbl;
};

struct hkCollidable {
    hkShape* shape;
    unsigned int pad4;
    unsigned char* transform;
};

struct hkInput {
    hkCollidable* colA;
    hkCollidable* colB;
    unsigned char* info;
    unsigned int padC;
    unsigned char pad10[0x44];
    int stride;
};

struct hkScratch {
    void** vtbl;
    unsigned char pad4[0x1c];
    unsigned char* cur;
    unsigned char pad24[4];
    unsigned char* base;
    unsigned char* end;
};

struct hkRotHelper {
    void __thiscall ComputeNegated(hkMat4* out);
};

static __forceinline void TimerStart2(const char* a, const char* b) {
    unsigned char* t = (unsigned char*)TlsGetValue(DAT_0195b8f8);
    unsigned int* p = *(unsigned int**)(t + 4);
    if (p < *(unsigned int**)(t + 12)) {
        p[0] = (unsigned int)a;
        p[3] = (unsigned int)b;
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        *(unsigned int**)(t + 4) = p + 4;
    }
}

static __forceinline void TimerMark(const char* a) {
    unsigned char* t = (unsigned char*)TlsGetValue(DAT_0195b8f8);
    unsigned int* p = *(unsigned int**)(t + 4);
    if (p < *(unsigned int**)(t + 12)) {
        p[0] = (unsigned int)a;
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        *(unsigned int**)(t + 4) = p + 3;
    }
}

extern "C" int __cdecl Phys_BvTreeQuery(hkInput* input, unsigned int p2, int p3, unsigned int p4, unsigned int p5) {
    TimerStart2("LtBvTree3", "StQueryTree");

    hkCollidable* c0 = input->colA;
    hkCollidable* c1 = input->colB;
    unsigned char* info = input->info;
    unsigned char* tA = c0->transform;
    unsigned char* tB = c1->transform;
    float s = *(float*)(info + 0x28);

    float dAx = *(float*)(tA + 0x40) - *(float*)(tA + 0x50);
    float dAy = *(float*)(tA + 0x44) - *(float*)(tA + 0x54);
    float dAz = *(float*)(tA + 0x48) - *(float*)(tA + 0x58);
    float dAw = *(float*)(tA + 0x4c) - *(float*)(tA + 0x5c);

    float dBx = *(float*)(tB + 0x50) - *(float*)(tB + 0x40);
    float dBy = *(float*)(tB + 0x54) - *(float*)(tB + 0x44);
    float dBz = *(float*)(tB + 0x58) - *(float*)(tB + 0x48);
    float dBw = *(float*)(tB + 0x5c) - *(float*)(tB + 0x4c);

    float kA = s * *(float*)(tA + 0x5c);
    float kB = s * *(float*)(tB + 0x5c);

    hkVec4 relVel;
    relVel.x = dAx * kA + dBx * kB;
    relVel.y = dAy * kA + dBy * kB;
    relVel.z = dAz * kA + dBz * kB;
    relVel.w = dAw * kA + dBw * kB;
    float sweptR = kA * *(float*)(tA + 0x9c) * *(float*)(tA + 0xa0)
                 + kB * *(float*)(tB + 0x9c) * *(float*)(tB + 0xa0);

    hkMat4 relXf;
    FUN_00b3d020(tA, tB);

    hkScratch* scr = (hkScratch*)TlsGetValue(DAT_0195b754);
    int* hits;
    if (scr->cur + 0x810 <= scr->end) {
        hits = (int*)scr->cur;
        scr->cur += 0x810;
    } else {
        hits = ((int* (__thiscall*)(hkScratch*, int))scr->vtbl[5])(scr, 0x810);
    }

    hkMat4 negXf;
    ((hkRotHelper*)&relVel)->ComputeNegated(&negXf);

    const float* mB = (const float*)c1->transform;
    const float* mA = (const float*)c0->transform;
    hkShape* shpA = c0->shape;
    unsigned char* sub = *(unsigned char**)(info + 0x30);

    hkVec4 localVel;
    localVel.x = mB[0] * relVel.x + mB[1] * relVel.y + mB[2] * relVel.z;
    localVel.y = mB[4] * relVel.x + mB[5] * relVel.y + mB[6] * relVel.z;
    localVel.z = mB[8] * relVel.x + mB[9] * relVel.y + mB[10] * relVel.z;
    localVel.w = 0.0f;

    hkAabb aabb;
    if (sub[0x10] == 0) {
        float tol = (float)((double)*(float*)(info + 4) * 0.5);
        shpA->vtbl->getAabb(shpA, &relXf, tol, &aabb);
    } else {
        float angB = mB[0x27] * mB[0x27] * mB[0x28];
        float extra = (mA[0x27] + mB[0x27]) * mA[0x28] + angB + (float)((double)*(float*)(info + 4) * 0.5);
        shpA->vtbl->getAabb(shpA, &relXf, extra, &aabb);
        float pad = sweptR + mA[0x28] + (float)((double)*(float*)(info + 4) * 0.5);
        float dx = mA[0x14] - mB[0x0c];
        float dy = mA[0x15] - mB[0x0d];
        float dz = mA[0x16] - mB[0x0e];
        float lx = dx * mB[0] + dy * mB[1] + dz * mB[2];
        float ly = dx * mB[4] + dy * mB[5] + dz * mB[6];
        float lz = dx * mB[8] + dy * mB[9] + dz * mB[10];
        hkVec4 bmin = { lx - pad, ly - pad, lz - pad, 0.0f - pad };
        hkVec4 bmax = { lx + pad, ly + pad, lz + pad, 0.0f + pad };
        if (aabb.min.x < bmin.x) aabb.min.x = bmin.x;
        if (aabb.min.y < bmin.y) aabb.min.y = bmin.y;
        if (aabb.min.z < bmin.z) aabb.min.z = bmin.z;
        if (aabb.min.w < bmin.w) aabb.min.w = bmin.w;
        if (aabb.max.x > bmax.x) aabb.max.x = bmax.x;
        if (aabb.max.y > bmax.y) aabb.max.y = bmax.y;
        if (aabb.max.z > bmax.z) aabb.max.z = bmax.z;
        if (aabb.max.w > bmax.w) aabb.max.w = bmax.w;
        if (mB[0x27] > 0.0f) {
            float rx = lx - mB[0x20];
            float ry = ly - mB[0x21];
            float rz = lz - mB[0x22];
            float k = mB[0x17] * *(float*)(info + 0x28);
            localVel.x += k * (ry * mB[0x26] - rz * mB[0x25]);
            localVel.y += k * (rz * mB[0x24] - rx * mB[0x26]);
            localVel.z += k * (rx * mB[0x25] - ry * mB[0x24]);
        }
        aabb.min.x += (localVel.x <= 0.0f) ? localVel.x : 0.0f;
        aabb.min.y += (localVel.y <= 0.0f) ? localVel.y : 0.0f;
        aabb.min.z += (localVel.z <= 0.0f) ? localVel.z : 0.0f;
        aabb.min.w += (localVel.w <= 0.0f) ? localVel.w : 0.0f;
        aabb.max.x += (localVel.x >= 0.0f) ? localVel.x : 0.0f;
        aabb.max.y += (localVel.y >= 0.0f) ? localVel.y : 0.0f;
        aabb.max.z += (localVel.z >= 0.0f) ? localVel.z : 0.0f;
        aabb.max.w += (localVel.w >= 0.0f) ? localVel.w : 0.0f;
    }

    int count = ((hkBvTree*)c1->shape)->Query(&aabb, hits, 0x200);
    if (count > 1) {
        Sort_QuickSortDwords(hits, 0, count - 1, 0);
    }
    hits[count] = -1;
    unsigned int typeB = c1->shape->vtbl->getType(c1->shape);

    TimerMark("StNarrow");
    FUN_00af7e00(p3, p3 + input->stride, &negXf, typeB, hits, count, p5);
    TimerMark(DAT_00fc9640);

    hkScratch* scr2 = (hkScratch*)TlsGetValue(DAT_0195b754);
    scr2->cur = (unsigned char*)hits;
    if ((unsigned char*)hits == scr2->base) {
        ((void (__thiscall*)(hkScratch*, int*))scr2->vtbl[6])(scr2, hits);
    }
    return p3 + 0x10;
}
