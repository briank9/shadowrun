// COMPILER: RTM
#include <windows.h>

extern DWORD DAT_0195b754;

struct HkVec4 {
    float x, y, z, w;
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

struct HkMeshBuf {
    HkVec4* verts;
    int numVerts;
    int capVerts;
    int* tris;
    int numTris;
    int capTris;
};

struct HkTriArray {
    HkVec4* data;
    int size;
    unsigned int cap;
};

extern void Job_RunAndFreeTls(void* shape, HkMeshBuf* buf, int flag);
extern void Buffer_ReallocWithCopy(HkTriArray* arr, int newCap, int elemSize);
extern char FUN_00ae6be0(HkMeshBuf* buf, HkVec4* outExtents, float* outXform, float tol);
extern void Bounds_ComputeTransformedAABB(int count, int stride, HkVec4* out);
extern void Anim_SampleTransforms(HkVec4* verts, int count, int stride, HkVec4* outCenter, float flags);
extern void Transform_CopyOrientation(unsigned char* p, float* dst, float* src);
extern double Phys_IterativeRootSearch(HkVec4* verts, int count, int stride, int iters);
extern void Pool_FreeBlock(void* ptr, int bytes, int tag);

// FUNCTION: 00ae7cf0
void Physics_QueryBoundsTrace(void* shape, HkVec4* outExtents, float* outXform, int mode) {
    HkMeshBuf buf;
    buf.verts = 0;
    buf.numVerts = 0;
    buf.capVerts = -0x80000000;
    buf.tris = 0;
    buf.numTris = 0;
    buf.capTris = (int)0x80000000;

    Job_RunAndFreeTls(shape, &buf, 1);

    unsigned int needed = (unsigned int)(buf.numTris * 3);
    HkTriArray triVerts;
    triVerts.data = 0;
    triVerts.size = 0;
    triVerts.cap = 0x80000000u;

    HkTempStack* ts = (HkTempStack*)TlsGetValue(DAT_0195b754);
    char* mark = ts->cur;
    int bytes = (int)((needed + 1) * 0x10);
    if ((unsigned int)ts->end < (unsigned int)(mark + bytes)) {
        mark = (char*)ts->allocLarge(bytes);
    } else {
        ts->cur = mark + bytes;
    }
    triVerts.cap = needed | 0x80000000u;
    triVerts.data = (HkVec4*)mark;

    int total = buf.numTris * 3;
    if ((int)(needed & 0x3fffffff) < total) {
        int nc = (int)((needed & 0x3fffffff) * 2);
        if (nc <= total) nc = total;
        Buffer_ReallocWithCopy(&triVerts, nc, 0x10);
    }

    for (int i = 0; i < buf.numTris; ++i) {
        int i0 = buf.tris[i * 3 + 0];
        int i1 = buf.tris[i * 3 + 1];
        int i2 = buf.tris[i * 3 + 2];
        triVerts.data[i * 3 + 0] = buf.verts[i0];
        triVerts.data[i * 3 + 1] = buf.verts[i1];
        triVerts.data[i * 3 + 2] = buf.verts[i2];
    }
    triVerts.size = total;

    char ok = FUN_00ae6be0(&buf, outExtents, outXform, 0.01f);
    if (ok == 0) {
        float idXform[12];
        idXform[0] = 1.0f; idXform[1] = 0.0f; idXform[2] = 0.0f; idXform[3] = 0.0f;
        idXform[4] = 0.0f; idXform[5] = 1.0f; idXform[6] = 0.0f; idXform[7] = 0.0f;
        idXform[8] = 0.0f; idXform[9] = 0.0f; idXform[10] = 1.0f; idXform[11] = 0.0f;

        HkVec4 extA, extB, cA, cB;
        float xformA[15];
        float xformB[12];
        unsigned char orientFlag = 0;

        Bounds_ComputeTransformedAABB(triVerts.size, 0x10, &extA);
        float volA = extA.y * extA.x * extA.z;

        Anim_SampleTransforms(triVerts.data, triVerts.size, 0x10, &cA, 0.0f);
        Transform_CopyOrientation(&orientFlag, xformB, xformA);

        Bounds_ComputeTransformedAABB(triVerts.size, 0x10, &extB);
        float volB = extB.y * extB.x * extB.z;

        if (mode == 2) {
            volA = (float)Phys_IterativeRootSearch(triVerts.data, triVerts.size, 0x10, 0x14);
            Bounds_ComputeTransformedAABB(triVerts.size, 0x10, &extA);
            volB = (float)Phys_IterativeRootSearch(triVerts.data, triVerts.size, 0x10, 0x14);
            Bounds_ComputeTransformedAABB(triVerts.size, 0x10, &extB);
        }

        float* chosenXform;
        if (volB <= volA) {
            chosenXform = xformA;
            *outExtents = extB;
            extA = cA;
        } else {
            chosenXform = idXform;
            *outExtents = extA;
            extA = cB;
        }
        for (int k = 0; k < 12; ++k) {
            outXform[k] = chosenXform[k];
        }
        outXform[12] = extA.x;
        outXform[13] = extA.y;
        outXform[14] = extA.z;
        outXform[15] = cA.w;
    }

    ts = (HkTempStack*)TlsGetValue(DAT_0195b754);
    ts->cur = mark;
    if ((int)mark == ts->prev) {
        ts->popLarge(mark);
    }
    if ((int)triVerts.cap >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(triVerts.data, (int)(triVerts.cap << 4), 0x15);
    }
    if (buf.capTris >= 0) {
        unsigned int c = (unsigned int)(buf.capTris & 0x3fffffff);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(buf.tris, (int)(c * 0xc), 0x15);
    }
    if (buf.capVerts >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(buf.verts, (int)(buf.capVerts << 4), 0x15);
    }
}
