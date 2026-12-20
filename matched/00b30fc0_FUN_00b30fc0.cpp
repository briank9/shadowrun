// STATUS: PARTIAL (9.2%)
// FUNCTION: 0x00b30fc0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>
#include <windows.h>

struct hkVec4 {
    float x, y, z, w;
};

struct LifoAllocator {
    void** vtbl;
    char pad04[0x1c];
    unsigned int m_cur;
    unsigned int pad24;
    unsigned int m_last;
    unsigned int m_end;
};

struct EdgeRec {
    unsigned short* a;    // +0x00
    unsigned short* b;    // +0x04
    unsigned short** ref; // +0x08
    unsigned short tag;   // +0x0c
    unsigned short pad0e;
    unsigned int extra;   // +0x10
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

struct hkArrayVec4 {
    hkVec4* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

struct hkArrayPtr {
    hkArrayBase** m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

struct Mesh {
    hkVec4* m_verts;
    void* m_edges;
    int m_numEdges;
};

struct Context {
    char pad00[8];
    int m_param;      // +0x08
    char pad0c[0x14];
    float m_scale;    // +0x20
};

extern DWORD g_hkLifoTlsIndex;
extern void Buffer_GrowDoubleCopy(void* arr, int elemSize);
extern void Pool_FreeBlock(void* ptr, int bytes, int memType);
extern char* FUN_00b2ae90(unsigned char* outFlag, int p, Mesh* a, Mesh* b, hkVec4** outPtr);
extern void Geom_HullExtremeWalk(Mesh* a, Mesh* b, void* edgeBuf, hkVec4* outNormal);
extern void FUN_00b30d50(Context* ctx, Mesh* m, const hkVec4* n, unsigned short tag, void* e, hkVec4* va, hkVec4* vb, void* outArr);
extern void FUN_00b30700(Context* ctx, hkVec4* verts, const hkVec4* n, unsigned short tag, EdgeRec* e, hkVec4* va, hkVec4* vb, void* arrA, void* arrB);
extern void FUN_00b2c7a0(float* tol, EdgeRec* e, void* arrA, void* arrB, hkArrayBase* out);
extern void Sort_QuickSort20(void* data, int lo, int hi, void* cmp);
extern void Physics_PairDedup(Mesh* a, Mesh* b, hkArrayBase* edges, hkArrayVec4* out);
extern void FUN_00b30100(Mesh* a, Mesh* b, hkArrayVec4* verts, hkVec4** out);
extern void* g_cmp_00b2a940;

static inline float invLen3(float ls) {
    if (ls == 0.0f) return 0.0f;
    return 1.0f / sqrtf(ls);
}

static inline float lenSq3(const hkVec4& v) {
    return v.z * v.z + v.y * v.y + v.x * v.x;
}

static inline void cross3(hkVec4& out, const hkVec4& a, const hkVec4& b) {
    out.x = a.y * b.z - a.z * b.y;
    out.y = a.z * b.x - a.x * b.z;
    out.z = a.y * b.x - b.y * a.x;
    out.w = 0.0f;
}

static inline void* lifoAlloc(unsigned int bytes) {
    LifoAllocator* a = (LifoAllocator*)TlsGetValue(g_hkLifoTlsIndex);
    unsigned int cur = a->m_cur;
    unsigned int next = cur + bytes;
    if (next > a->m_end) {
        typedef void* (__thiscall* AllocFn)(LifoAllocator*, unsigned int);
        return ((AllocFn)a->vtbl[5])(a, bytes);
    }
    a->m_cur = next;
    return (void*)cur;
}

static inline void lifoFree(void* ptr) {
    LifoAllocator* a = (LifoAllocator*)TlsGetValue(g_hkLifoTlsIndex);
    a->m_cur = (unsigned int)ptr;
    if ((unsigned int)ptr == a->m_last) {
        typedef void (__thiscall* FreeFn)(LifoAllocator*, void*);
        ((FreeFn)a->vtbl[6])(a, ptr);
    }
}

int FUN_00b30fc0(Context* ctx, Mesh* meshA, Mesh* meshB, hkVec4** outVerts) {
    unsigned char flag = 0;
    *outVerts = meshA->m_verts;
    if (*FUN_00b2ae90(&flag, ctx->m_param, meshA, meshB, outVerts) != 0) {
        return 0;
    }

    hkVec4* vertsA = meshA->m_verts;
    unsigned char initEdgeBuf[20];
    hkArrayBase initEdges = { initEdgeBuf, 1, 0x80000001u };
    hkVec4 normal = { 0.0f, 0.0f, 0.0f, 0.0f };
    Geom_HullExtremeWalk(meshA, meshB, initEdgeBuf, &normal);

    float tol = ctx->m_scale;
    hkVec4 prevNormal = normal;
    int maxIters = (meshA->m_numEdges + 2 + meshB->m_numEdges) * 3;
    int threshold = meshA->m_numEdges + 2 + meshB->m_numEdges;

    unsigned char poolBuf[260];
    hkArrayPtr pools = { (hkArrayBase**)poolBuf, 0, 0x80000040u };
    unsigned char outBuf[2064];
    hkArrayVec4 outArr = { (hkVec4*)outBuf, 0, 0x80000080u };
    hkArrayBase* curEdges = &initEdges;

    for (int iter = 0; iter < maxIters; ++iter) {
        if (iter > threshold) {
            tol *= 1.1f;
            if (tol > 1.0f) {
                ++threshold;
            }
        }

        hkArrayBase* nextEdges = (hkArrayBase*)lifoAlloc(0x150);
        if (nextEdges) {
            nextEdges->m_data = nextEdges + 1;
            nextEdges->m_size = 0;
            nextEdges->m_capAndFlags = 0x80000010u;
        }
        if ((unsigned int)pools.m_size == (pools.m_capAndFlags & 0x3fffffffu)) {
            Buffer_GrowDoubleCopy(&pools, 4);
        }
        pools.m_data[pools.m_size++] = nextEdges;

        for (int i = 0; i < curEdges->m_size; ++i) {
            EdgeRec* e = (EdgeRec*)((char*)curEdges->m_data + i * 20);
            unsigned char bufA[516], bufB[516];
            hkArrayBase arrA = { bufA, 0, 0x80000040u };
            hkArrayBase arrB = { bufB, 0, 0x80000040u };

            hkVec4* va = &vertsA[*e->a];
            hkVec4* vb = &vertsA[*e->b];
            hkVec4 n;
            if (!e->ref) {
                n = normal;
            } else {
                hkVec4* p0 = &vertsA[*e->ref[0]];
                hkVec4* p1 = &vertsA[*e->ref[1]];
                hkVec4* other = (p0 != va) ? va : vb;
                hkVec4 d0 = { p1->x - p0->x, p1->y - p0->y, p1->z - p0->z, 0.0f };
                float inv0 = invLen3(lenSq3(d0));
                d0.x *= inv0; d0.y *= inv0; d0.z *= inv0;

                hkVec4 d1 = { other->x - p0->x, other->y - p0->y, other->z - p0->z, 0.0f };
                float inv1 = invLen3(lenSq3(d1));
                d1.x *= inv1; d1.y *= inv1; d1.z *= inv1;

                cross3(n, d0, d1);
                if (lenSq3(n) < 1e-6f) {
                    hkVec4 d2 = { other->x - p1->x, other->y - p1->y, other->z - p1->z, 0.0f };
                    float inv2 = invLen3(lenSq3(d2));
                    d2.x *= inv2; d2.y *= inv2; d2.z *= inv2;
                    cross3(n, d2, d0);
                    if (lenSq3(n) < 1e-6f) {
                        hkVec4 sum = { d1.x + d0.x, d1.y + d0.y, d1.z + d0.z, 0.0f };
                        hkVec4 diff = { d0.x - d1.x, d0.y - d1.y, d0.z - d1.z, 0.0f };
                        float lsDiff = lenSq3(diff);
                        float lsSum = lenSq3(sum);
                        if (lsDiff < 1e-6f || lsSum < 1e-6f) {
                            n = prevNormal;
                        } else {
                            float is = invLen3(lsSum);
                            sum.x *= is; sum.y *= is; sum.z *= is;
                            float id = invLen3(lsDiff);
                            diff.x *= id; diff.y *= id; diff.z *= id;
                            cross3(n, diff, sum);
                        }
                    }
                }
                float invN = invLen3(lenSq3(n));
                n.x *= invN; n.y *= invN; n.z *= invN; n.w *= invN;
            }
            prevNormal = n;

            FUN_00b30d50(ctx, meshA, &n, e->tag, e->a, va, vb, &arrA);
            FUN_00b30d50(ctx, meshB, &n, e->tag, e->b, va, vb, &arrB);
            FUN_00b30700(ctx, meshB->m_verts, &n, e->tag, e, va, vb, &arrA, &arrB);
            FUN_00b2c7a0(&tol, e, &arrA, &arrB, nextEdges);

            if ((int)arrB.m_capAndFlags >= 0) {
                TlsGetValue(g_hkLifoTlsIndex);
                Pool_FreeBlock(arrB.m_data, (int)(arrB.m_capAndFlags * 8), 0x15);
            }
            if ((int)arrA.m_capAndFlags >= 0) {
                TlsGetValue(g_hkLifoTlsIndex);
                Pool_FreeBlock(arrA.m_data, (int)(arrA.m_capAndFlags * 8), 0x15);
            }
        }

        curEdges = nextEdges;
        if (nextEdges->m_size > 1) {
            Sort_QuickSort20(nextEdges->m_data, 0, nextEdges->m_size - 1, &g_cmp_00b2a940);
        }
        Physics_PairDedup(meshA, meshB, nextEdges, &outArr);
        if (outArr.m_size != 0) {
            break;
        }
    }

    for (int i = pools.m_size - 1; i >= 0; --i) {
        hkArrayBase* p = pools.m_data[i];
        if ((int)p->m_capAndFlags >= 0) {
            unsigned int cap = p->m_capAndFlags;
            TlsGetValue(g_hkLifoTlsIndex);
            Pool_FreeBlock(p->m_data, (int)(((cap & 0x3fffffffu) + cap * 4) * 4), 0x15);
        }
        lifoFree(p);
    }

    int ret = 1;
    if (outArr.m_size != 0) {
        FUN_00b30100(meshA, meshB, &outArr, outVerts);
        ret = 0;
    }

    if ((int)outArr.m_capAndFlags >= 0) {
        TlsGetValue(g_hkLifoTlsIndex);
        Pool_FreeBlock(outArr.m_data, (int)(outArr.m_capAndFlags << 4), 0x15);
    }
    if ((int)pools.m_capAndFlags >= 0) {
        TlsGetValue(g_hkLifoTlsIndex);
        Pool_FreeBlock(pools.m_data, (int)(pools.m_capAndFlags * 4), 0x15);
    }
    if ((int)initEdges.m_capAndFlags >= 0) {
        unsigned int cap = initEdges.m_capAndFlags;
        TlsGetValue(g_hkLifoTlsIndex);
        Pool_FreeBlock(initEdges.m_data, (int)(((cap & 0x3fffffffu) + cap * 4) * 4), 0x15);
    }
    return ret;
}
