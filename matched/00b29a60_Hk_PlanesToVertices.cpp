// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <windows.h>
#include <intrin.h>

#pragma intrinsic(__rdtsc)

extern DWORD DAT_0195b8f8;
extern DWORD DAT_0195b754;
extern const char* DAT_00f2f250;
extern void* LAB_00b2a840;

struct HkVec4 {
    float x, y, z, w;
};

struct HkArrayV {
    HkVec4* data;
    int size;
    unsigned int cap;
};

struct HkTempStack {
    void** vtbl;
    int pad[7];
    char* cur;
    int pad2;
    int prev;
    char* end;
    void* allocLarge(int sz) {
        return ((void* (__thiscall*)(HkTempStack*, int))vtbl[5])(this, sz);
    }
    void popLarge(void* p) {
        ((void (__thiscall*)(HkTempStack*, void*))vtbl[6])(this, p);
    }
};

struct HkProfStream {
    int pad;
    unsigned int* cur;
    int pad2;
    unsigned int* end;
};

struct HkEdgeRec {
    HkVec4 a;
    HkVec4 b;
};

struct HkPairRef {
    HkVec4 a;
    HkVec4 b;
    HkVec4* pA;
};

extern void Sort_QuickSort16(HkVec4* arr, int lo, int hi, void* cmp);
extern int FUN_00b29770(HkArrayV* planes, float* outDist, char* outFlag, HkVec4* p0, HkVec4* p1);
extern void Pool_FreeBlock(void* ptr, int bytes, int tag);
extern void Buffer_GrowDoubleCopy(HkArrayV* arr, int elemSize);
extern void Buffer_ReallocWithCopy(HkArrayV* arr, int newCap, int elemSize);
extern void Geom_ComputeOrientedNormal(HkArrayV* planes, HkVec4* a, HkVec4* b, HkVec4* c, char* scratch);
extern void Collide_AddPairRecursive(HkPairRef* ref, HkArrayV* planes, HkEdgeRec** edgeBuf, HkArrayV* outVerts);
extern void Points_DedupeWithinRadius(float r, HkArrayV* outVerts, float* scratch);

// FUNCTION: 00b29a60
int Hk_PlanesToVertices(HkArrayV* inPlanes, HkArrayV* outVerts) {
    HkProfStream* prof = (HkProfStream*)TlsGetValue(DAT_0195b8f8);
    if (prof->cur < prof->end) {
        *prof->cur = (unsigned int)"TtplanesToVerts";
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }

    unsigned int count = (unsigned int)inPlanes->size;
    HkArrayV localPlanes;
    localPlanes.data = 0;
    localPlanes.size = 0;
    localPlanes.cap = 0x80000000u;

    HkTempStack* ts = (HkTempStack*)TlsGetValue(DAT_0195b754);
    char* mark = ts->cur;
    int bytes = (int)((count + 1) * 0x10);
    if ((unsigned int)ts->end < (unsigned int)(mark + bytes)) {
        mark = (char*)ts->allocLarge(bytes);
    } else {
        ts->cur = mark + bytes;
    }
    localPlanes.cap = count | 0x80000000u;
    localPlanes.size = inPlanes->size;
    localPlanes.data = (HkVec4*)mark;

    for (int i = 0; i < localPlanes.size; ++i) {
        localPlanes.data[i] = inPlanes->data[i];
    }

    if (localPlanes.size > 1) {
        Sort_QuickSort16(localPlanes.data, 0, localPlanes.size - 1, &LAB_00b2a840);
    }

    HkVec4 p0[2];
    HkVec4 p1[2];
    float dist;
    char flag[4];
    int fail = FUN_00b29770(&localPlanes, &dist, flag, p0, p1);
    if (fail == 1) {
        prof = (HkProfStream*)TlsGetValue(DAT_0195b8f8);
        if (prof->cur < prof->end) {
            *prof->cur = (unsigned int)&DAT_00f2f250;
            prof->cur[1] = (unsigned int)__rdtsc();
            prof->cur += 3;
        }
        ts = (HkTempStack*)TlsGetValue(DAT_0195b754);
        ts->cur = mark;
        if ((int)mark == ts->prev) {
            ts->popLarge(mark);
        }
        if ((int)localPlanes.cap >= 0) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(localPlanes.data, (int)(localPlanes.cap << 4), 0x15);
        }
        return 1;
    }

    char scratch[24];
    HkEdgeRec inlineEdges[128];
    HkEdgeRec* edgeBuf = inlineEdges;
    int edgeCount = 0;
    int edgeCap = (int)0x80000080u;

    if (outVerts->size == (int)(outVerts->cap & 0x3fffffffu)) {
        Buffer_GrowDoubleCopy(outVerts, 0x10);
    }
    outVerts->data[outVerts->size++] = p1[0];

    if (outVerts->size == (int)(outVerts->cap & 0x3fffffffu)) {
        Buffer_GrowDoubleCopy(outVerts, 0x10);
    }
    outVerts->data[outVerts->size++] = p0[0];

    edgeBuf[edgeCount].a = p1[1];
    edgeBuf[edgeCount].b = p0[1];
    ++edgeCount;

    HkPairRef ref;
    ref.pA = p0;
    ref.a = p0[1];
    ref.b = p0[1];
    Geom_ComputeOrientedNormal(&localPlanes, &p0[1], &p0[1], &p0[1], scratch);
    Collide_AddPairRecursive(&ref, &localPlanes, &edgeBuf, outVerts);

    ref.pA = p0;
    ref.a = p0[1];
    ref.b = p0[1];
    Geom_ComputeOrientedNormal(&localPlanes, &p0[1], &p0[1], &p0[1], scratch);
    Collide_AddPairRecursive(&ref, &localPlanes, &edgeBuf, outVerts);

    ref.pA = p1;
    ref.a = p1[1];
    ref.b = p1[1];
    Geom_ComputeOrientedNormal(&localPlanes, &p1[1], &p1[1], &p1[1], scratch);
    Collide_AddPairRecursive(&ref, &localPlanes, &edgeBuf, outVerts);

    ref.pA = p1;
    ref.a = p1[1];
    ref.b = p1[1];
    Geom_ComputeOrientedNormal(&localPlanes, &p1[1], &p1[1], &p1[1], scratch);
    Collide_AddPairRecursive(&ref, &localPlanes, &edgeBuf, outVerts);

    if (edgeCap >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(edgeBuf, edgeCap << 5, 0x15);
    }

    int rem = outVerts->size;
    HkVec4* src = outVerts->data;
    HkVec4* dst = src;
    while (--rem >= 0) {
        bool keep = true;
        for (int j = 0; j < localPlanes.size; ++j) {
            HkVec4* pl = &localPlanes.data[j];
            dist = pl->z * src->z + pl->x * src->x + pl->y * src->y + pl->w;
            if (dist > 1e-5f) {
                keep = false;
                break;
            }
        }
        if (keep) {
            *dst++ = *src;
        }
        ++src;
    }

    int newCount = (int)(dst - outVerts->data);
    if ((int)(outVerts->cap & 0x3fffffffu) < newCount) {
        int nc = (int)((outVerts->cap & 0x3fffffffu) * 2);
        if (nc <= newCount) nc = newCount;
        Buffer_ReallocWithCopy(outVerts, nc, 0x10);
    }
    outVerts->size = newCount;
    if (newCount > 1) {
        Sort_QuickSort16(outVerts->data, 0, newCount - 1, &LAB_00b2a840);
    }
    Points_DedupeWithinRadius(2e-5f, outVerts, &dist);

    prof = (HkProfStream*)TlsGetValue(DAT_0195b8f8);
    if (prof->cur < prof->end) {
        *prof->cur = (unsigned int)&DAT_00f2f250;
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }
    ts = (HkTempStack*)TlsGetValue(DAT_0195b754);
    ts->cur = mark;
    if ((int)mark == ts->prev) {
        ts->popLarge(mark);
    }
    if ((int)localPlanes.cap >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(localPlanes.data, (int)(localPlanes.cap << 4), 0x15);
    }
    return 0;
}
