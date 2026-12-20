// STATUS: 11.4% partial (improved from 2.7% placeholder; __declspec(align(16)) hkVector4 + /O2 /Ob2 /GS- + TlsGetValue freeBlock)
// FUNCTION: 00a5f920
// FLAGS: /O2 /Ob2 /Gy /EHs-c- /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIdx;

struct Allocator {
    virtual void v0(); virtual void v1();
    virtual void freeBlock(void* p, int bytes, int tag);
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
};

struct hkTransform {
    hkRotation rot;
    hkVector4 pos;
};

struct hkAabb {
    hkVector4 min;
    hkVector4 max;
};

struct hkArrayBase {
    hkVector4* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl Buffer_ReallocWithCopy(hkArrayBase* arr, int newCap, int elemSize);

struct hkMultiRayShape {
    char pad00[0x10];
    hkVector4* m_rays;
    int m_numRays;

    void __thiscall getAabb(const hkTransform& xf, float tolerance, hkAabb& out);
};

static const float g_maxFloat = 3.402823466e+38f;
static const float g_negMaxFloat = -3.402823466e+38f;

void __thiscall hkMultiRayShape::getAabb(const hkTransform& xf, float tolerance, hkAabb& out) {
    (void)tolerance;
    int n = m_numRays;
    __declspec(align(16)) char stackBuf[524];
    hkArrayBase arr;
    arr.m_data = (hkVector4*)stackBuf;
    arr.m_size = 0;
    arr.m_capacityAndFlags = (int)0x80000010;
    if (n > 16) {
        int cap = n < 32 ? 32 : n;
        Buffer_ReallocWithCopy(&arr, cap, 0x20);
    }
    const hkTransform& t = xf;
    arr.m_size = n;
    int i = n * 2 - 1;
    hkVector4* dst = &arr.m_data[i];
    const hkVector4* src = &m_rays[i];
    do {
        float sx = src->x;
        float sy = src->y;
        float sz = src->z;
        dst->x = t.pos.x + sz * t.rot.col2.x + sx * t.rot.col0.x + sy * t.rot.col1.x;
        dst->y = t.rot.col2.y * sz + t.rot.col0.y * sx + t.rot.col1.y * sy + t.pos.y;
        dst->z = sz * t.rot.col2.z + sx * t.rot.col0.z + t.rot.col1.z * sy + t.pos.z;
        dst->w = 0.0f;
        --dst;
        --src;
        --i;
    } while (i >= 0);

    hkAabb box;
    box.min.x = g_maxFloat; box.min.y = g_maxFloat; box.min.z = g_maxFloat; box.min.w = g_maxFloat;
    box.max.x = g_negMaxFloat; box.max.y = g_negMaxFloat; box.max.z = g_negMaxFloat; box.max.w = g_negMaxFloat;
    if (arr.m_size > 0) {
        hkVector4* p = arr.m_data;
        int cnt = arr.m_size;
        do {
            hkVector4* a = p;
            hkVector4* b = p + 1;
            if (b->x <= box.min.x) box.min.x = b->x;
            if (b->y <= box.min.y) box.min.y = b->y;
            if (b->z <= box.min.z) box.min.z = b->z;
            if (b->w <= box.min.w) box.min.w = b->w;
            if (a->x <= box.min.x) box.min.x = a->x;
            if (a->y <= box.min.y) box.min.y = a->y;
            if (a->z <= box.min.z) box.min.z = a->z;
            if (a->w <= box.min.w) box.min.w = a->w;
            if (box.max.x <= b->x) box.max.x = b->x;
            if (box.max.y <= b->y) box.max.y = b->y;
            if (box.max.z <= b->z) box.max.z = b->z;
            if (box.max.w <= b->w) box.max.w = b->w;
            if (box.max.x <= a->x) box.max.x = a->x;
            if (box.max.y <= a->y) box.max.y = a->y;
            if (box.max.z <= a->z) box.max.z = a->z;
            if (box.max.w <= a->w) box.max.w = a->w;
            p += 2;
            --cnt;
        } while (cnt != 0);
    }
    out.min = box.min;
    out.max = box.max;
    if ((arr.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = arr.m_capacityAndFlags & 0x3fffffff;
        Allocator* al = (Allocator*)TlsGetValue(g_tlsIdx);
        al->freeBlock(arr.m_data, cap << 5, 0x15);
    }
}
