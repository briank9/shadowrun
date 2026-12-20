// STATUS: PARTIAL 26.4% (was 11.4% placeholder; real hk_00b2d840 with /GS-, exact sub esp 0x164, jnp normalize3, exact dirs[0..12] layout)
// COMPILER: SP1
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754
extern "C" float g_defaultRadius;  // 0x110fde8

struct hkTempMem {
    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
    }
};

extern "C" void __cdecl hkArrayBase_reserve(void* arr, int elemSize); // 0xa4dc60

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;

    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000u) {}
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffffu;
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
    __forceinline void pushBack(const T& v) {
        if (m_size == (int)(m_capacityAndFlags & 0x3fffffffu)) {
            hkArrayBase_reserve(this, (int)sizeof(T));
        }
        m_data[m_size++] = v;
    }
};

struct hkStridedVertices {
    const void* m_vertices;
    int m_striding;
    int m_numVertices;
};

struct hkFourVectors {
    hkVec4 x, y, z;
};

struct hkConvexVerticesShape {
    char pad00[0x40];
    hkArray<hkFourVectors> m_rotatedVertices; // 0x40
    hkArray<hkVec4> m_planeEquations;         // 0x4c

    virtual void vf00();
    virtual ~hkConvexVerticesShape() {}
    virtual void vf08(); virtual void vf0c(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void getSupportingVertex(const hkVec4& dir, hkVec4& out); // 0x2c

    hkConvexVerticesShape(hkStridedVertices verts, hkArray<hkVec4>* planes, float radius); // 0xa683e0
};

static __forceinline void normalize3(hkVec4& v) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float invLen;
    if (lenSq != 0.0f) {
        invLen = 1.0f / (float)sqrt(lenSq);
    } else {
        invLen = 0.0f;
    }
    v.x *= invLen;
    v.y *= invLen;
    v.z *= invLen;
    v.w *= invLen;
}

// FUNCTION: 00b2d840
void hk_00b2d840(const void* verts, int stride, hkArray<hkVec4>* outPlanes, hkArray<hkVec4>* outPoints) {
    hkVec4 dirs[13] = {
        { 1, 0, 0, 0 }, { 0, 1, 0, 0 }, { 0, 0, 1, 0 },
        { 0, 1, 1, 0 }, { 1, 0, 1, 0 }, { 1, 1, 0, 0 },
        { 0, 1, -1, 1 }, { 0, 1, -1, 1 }, { 0, -1, 1, 1 },
        { 0, 0, 0, 1 }, { 0, 0, -1, 1 }, { 0, -1, -1, 1 }, { 0, -1, 0, 1 }
    };
    for (int i = 0; i < 13; ++i) {
        normalize3(dirs[i]);
    }
    hkArray<hkVec4> tmpPlanes;
    hkStridedVertices sv;
    sv.m_vertices = verts;
    sv.m_striding = stride;
    sv.m_numVertices = 16;
    hkConvexVerticesShape shape(sv, &tmpPlanes, g_defaultRadius);
    for (int i = 0; i < 13; ++i) {
        hkVec4 d = dirs[i];
        hkVec4 p;
        shape.getSupportingVertex(d, p);
        outPoints->pushBack(p);
        float dot = d.x * p.x + d.y * p.y + d.z * p.z;
        d.w = -dot;
        outPlanes->pushBack(d);

        d.x = -dirs[i].x;
        d.y = -dirs[i].y;
        d.z = -dirs[i].z;
        d.w = -dirs[i].w;
        shape.getSupportingVertex(d, p);
        outPoints->pushBack(p);
        float dot2 = d.x * p.x + d.y * p.y + d.z * p.z;
        d.w = -dot2;
        outPlanes->pushBack(d);
    }
}
