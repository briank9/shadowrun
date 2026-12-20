// STATUS: 7.0% reconstructing Havok::Collide_SegmentWithRadius from disassembly
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" double __cdecl sqrt(double x);

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
};

struct hkArrayRaw {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" {
    void __cdecl hkArray_grow_a4dc60(hkArrayRaw* arr, int elemSize);
    int __cdecl hk_61b5f0(void* ctx);
    void __cdecl hk_b3d450(void* a, void* b);
    void __cdecl hk_b42520(void* a, void* b, void* c);
    void __cdecl hk_b646c0(void* a, void* b);
    void __cdecl hk_5048d0(void* a);
    void __cdecl hk_b41c00(void* a, void* b);
    void __cdecl hk_b64480(void* a, void* b);
    void __cdecl hk_b3c0c0(void* a, void* b);
    void __cdecl hk_b5ec80(void* a, void* b);
    void __cdecl hk_504270(void* a, void* b);
    void __cdecl hk_b5ee10(void* a, void* b);
    void __cdecl hk_b60140(void* a, void* b);
    void __cdecl hk_a49ce0(void* a);
}

// FUNCTION: 00b62210
extern "C" int __cdecl hk_00b62210(
    const hkVec4* start,
    const hkVec4* end,
    float tMin,
    float tMax,
    void* shapeA,
    void* shapeB,
    hkArrayRaw* outArr,
    void* workCtx)
{
    if (0.0f >= tMax || 0.0f > tMin) {
        return 1;
    }

    float dx = end->x - start->x;
    float dy = end->y - start->y;
    float dz = end->z - start->z;
    float len2 = dx * dx + dy * dy + dz * dz;
    float len = (float)sqrt(len2);
    if (!(len >= 0.0f)) {
        len = (float)sqrt(len2);
    }
    if (len <= 0.0f) {
        return 1;
    }

    __declspec(align(16)) char buf[0x320];
    float invLen = 1.0f / len;
    hkVec4 dir;
    dir.x = dx * invLen;
    dir.y = dy * invLen;
    dir.z = dz * invLen;
    dir.w = 0.0f;

    float rem = (float)sqrt(dx * dx + dy * dy + dz * dz);
    (void)rem;

    int res = hk_61b5f0(workCtx);
    hk_b3d450(buf, shapeA);
    hk_b42520(buf + 0x40, &dir, shapeB);

    hk_b646c0(buf + 0x80, shapeA);
    hk_b646c0(buf + 0xc0, shapeB);
    hk_5048d0(buf + 0x80);

    hk_b41c00(buf + 0x100, &dir);
    if (outArr && outArr->m_size == (outArr->m_capacityAndFlags & 0x3fffffff)) {
        hkArray_grow_a4dc60(outArr, 0x20);
    }
    hk_b64480(buf + 0x140, shapeA);
    hk_5048d0(buf + 0x140);
    hk_b646c0(buf + 0x180, shapeB);
    hk_5048d0(buf + 0x180);
    hk_b3c0c0(buf + 0x1c0, buf + 0x40);

    if (res != 0) {
        hk_b5ec80(buf + 0x200, shapeA);
        hk_504270(buf + 0x200, shapeB);
        hk_b41c00(buf + 0x240, &dir);
        hk_b5ee10(buf + 0x240, buf + 0x200);
        if (outArr && outArr->m_size == (outArr->m_capacityAndFlags & 0x3fffffff)) {
            hkArray_grow_a4dc60(outArr, 0x20);
        }
        hk_b64480(buf + 0x280, shapeA);
        hk_5048d0(buf + 0x280);
        hk_b646c0(buf + 0x2c0, shapeB);
        hk_5048d0(buf + 0x2c0);
        hk_b3c0c0(buf + 0x300, buf + 0x40);
    } else {
        hk_b5ec80(buf + 0x200, shapeB);
        hk_504270(buf + 0x200, shapeA);
        hk_b41c00(buf + 0x240, &dir);
        hk_b5ee10(buf + 0x240, buf + 0x200);
        if (outArr && outArr->m_size == (outArr->m_capacityAndFlags & 0x3fffffff)) {
            hkArray_grow_a4dc60(outArr, 0x20);
        }
        hk_b64480(buf + 0x280, shapeB);
        hk_5048d0(buf + 0x280);
        hk_b60140(buf + 0x2c0, shapeA);
    }

    hk_a49ce0(buf);
    return 1;
}
