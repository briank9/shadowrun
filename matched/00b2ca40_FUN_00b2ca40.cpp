// STATUS: 13.3%
// FUNCTION: 0x00b2ca40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

#include <math.h>
#include <string.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkMemory {
    void* allocateChunk(int nbytes, int type);
    void deallocateChunk(void* p, int nbytes, int type);
};

extern "C" {
    hkMemory* __stdcall TlsGetValue(unsigned long idx);
    void __cdecl hkArray_reserve(void* arr, int elemSize);
    extern unsigned long g_hkMemTlsIndex;
    extern float g_eps_f201d8;
    extern float g_negMax_fc9b98;
    extern float g_big_f2a7a4;
    extern float g_eps_f2860c;
    extern double g_pi_f11c00;
    extern double g_twoPi_f1bdb8;
    extern double g_zero_f1d258;
}

static inline hkMemory* getHkMem() {
    return TlsGetValue(g_hkMemTlsIndex);
}

static inline float dot3(const hkVector4& a, const hkVector4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline hkVector4 cross3(const hkVector4& a, const hkVector4& b) {
    hkVector4 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    r.w = 0.0f;
    return r;
}

static inline void normalize3(hkVector4& v) {
    float lenSq = dot3(v, v);
    float inv = (lenSq > 0.0f) ? (1.0f / (float)sqrt(lenSq)) : 0.0f;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    v.w *= inv;
}

static inline void pushBack(hkArray<hkVector4>* arr, const hkVector4& v) {
    int cap = arr->m_capacityAndFlags & 0x3FFFFFFF;
    if (arr->m_size == cap) {
        hkArray_reserve(arr, 0x10);
    }
    arr->m_data[arr->m_size++] = v;
}

namespace Havok {
    void __cdecl FUN_00b2ca40(
        const hkVector4* plane,
        const hkVector4* verts,
        int numVerts,
        hkArray<hkVector4>* outVerts,
        hkArray<hkVector4>* outPlanes);
}

void Havok::FUN_00b2ca40(
    const hkVector4* plane,
    const hkVector4* verts,
    int numVerts,
    hkArray<hkVector4>* outVerts,
    hkArray<hkVector4>* outPlanes)
{
    outPlanes->m_size = 0;

    hkVector4 negPlane;
    negPlane.x = -plane->x;
    negPlane.y = -plane->y;
    negPlane.z = -plane->z;
    negPlane.w = -plane->w;

    pushBack(outPlanes, *plane);
    pushBack(outPlanes, negPlane);

    unsigned char* used = (unsigned char*)getHkMem()->allocateChunk(numVerts, 0x15);
    if (numVerts > 0) {
        memset(used, 0, numVerts);
    }

    int bestIdx = -1;
    hkVector4 ref;
    if ((float)fabs(1.0f - (float)fabs(plane->z)) <= g_eps_f201d8) {
        ref.x = 0.0f;
        ref.y = 1.0f;
        ref.z = 0.0f;
        ref.w = 0.0f;
    } else {
        ref.x = 0.0f;
        ref.y = 0.0f;
        ref.z = 1.0f;
        ref.w = 0.0f;
    }

    hkVector4 u = cross3(ref, *plane);
    float maxDot = g_negMax_fc9b98;

    int i = 0;
    for (; i < numVerts - 3; i += 4) {
        float d0 = dot3(verts[i], u);
        if (d0 > maxDot) { maxDot = d0; bestIdx = i; }
        float d1 = dot3(verts[i + 1], u);
        if (d1 > maxDot) { maxDot = d1; bestIdx = i + 1; }
        float d2 = dot3(verts[i + 2], u);
        if (d2 > maxDot) { maxDot = d2; bestIdx = i + 2; }
        float d3 = dot3(verts[i + 3], u);
        if (d3 > maxDot) { maxDot = d3; bestIdx = i + 3; }
    }
    for (; i < numVerts; ++i) {
        float d = dot3(verts[i], u);
        if (d > maxDot) { maxDot = d; bestIdx = i; }
    }

    used[bestIdx] = 1;
    pushBack(outVerts, verts[bestIdx]);

    hkVector4 dir = cross3(*plane, u);
    normalize3(dir);

    int cur = bestIdx;
    int prev = -1;
    for (;;) {
        float bestAngle = g_big_f2a7a4;
        int nextIdx = -1;

        for (int j = 0; j < numVerts; ++j) {
            if (j == cur) continue;

            hkVector4 diff;
            diff.x = verts[j].x - verts[cur].x;
            diff.y = verts[j].y - verts[cur].y;
            diff.z = verts[j].z - verts[cur].z;
            diff.w = 0.0f;

            hkVector4 cr = cross3(diff, dir);
            float diffLen = (float)sqrt(dot3(diff, diff));
            float crLen = (float)sqrt(dot3(cr, cr));
            float sinA = crLen / diffLen;
            float cosA = dot3(diff, dir) / diffLen;
            float side = dot3(*plane, cr);

            float angle = sinA;
            if (side <= 0.0f) {
                angle = -sinA;
            }
            if (cosA < 0.0f) {
                angle = (float)(g_pi_f11c00 - angle);
            } else if (angle < 0.0f) {
                angle = (float)(g_twoPi_f1bdb8 + angle);
            }

            if (angle < bestAngle) {
                bestAngle = angle;
                nextIdx = j;
            }
        }

        if (nextIdx == bestIdx) {
            hkVector4 e1, e2;
            e1.x = verts[cur].x - verts[prev].x;
            e1.y = verts[cur].y - verts[prev].y;
            e1.z = verts[cur].z - verts[prev].z;
            e1.w = 0.0f;
            e2.x = verts[cur].x - verts[nextIdx].x;
            e2.y = verts[cur].y - verts[nextIdx].y;
            e2.z = verts[cur].z - verts[nextIdx].z;
            e2.w = 0.0f;

            hkVector4 n = (prev == nextIdx) ? cross3(*plane, e1) : cross3(e2, e1);
            if (dot3(n, e2) > g_eps_f201d8) {
                n.x = -n.x;
                n.y = -n.y;
                n.z = -n.z;
            }
            normalize3(n);
            n.w = -dot3(n, verts[cur]);
            pushBack(outPlanes, n);
            break;
        }

        if (used[nextIdx]) {
            hkVector4 e1, e2;
            e1.x = verts[nextIdx].x - verts[cur].x;
            e1.y = verts[nextIdx].y - verts[cur].y;
            e1.z = verts[nextIdx].z - verts[cur].z;
            e1.w = 0.0f;
            e2.x = verts[nextIdx].x - verts[prev].x;
            e2.y = verts[nextIdx].y - verts[prev].y;
            e2.z = verts[nextIdx].z - verts[prev].z;
            e2.w = 0.0f;

            hkVector4 n = cross3(*plane, e1);
            if (dot3(n, e2) > g_eps_f201d8) {
                n.x = -n.x;
                n.y = -n.y;
                n.z = -n.z;
            }
            normalize3(n);
            n.w = -dot3(n, verts[nextIdx]);
            pushBack(outPlanes, n);
            prev = nextIdx;
            continue;
        }

        used[nextIdx] = 1;
        pushBack(outVerts, verts[nextIdx]);

        hkVector4 edge;
        edge.x = verts[nextIdx].x - verts[cur].x;
        edge.y = verts[nextIdx].y - verts[cur].y;
        edge.z = verts[nextIdx].z - verts[cur].z;
        edge.w = verts[nextIdx].w - verts[cur].w;
        normalize3(edge);

        if (g_eps_f2860c <= g_zero_f1d258) {
            dir = edge;
        } else {
            dir.x += edge.x;
            dir.y += edge.y;
            dir.z += edge.z;
            dir.w += edge.w;
        }
        prev = cur;
        cur = nextIdx;
    }

    if ((numVerts & 0x80000000) == 0) {
        getHkMem()->deallocateChunk(used, numVerts & 0x3FFFFFFF, 0x15);
    }
}
