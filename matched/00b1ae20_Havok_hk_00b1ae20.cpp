// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00b1ae20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Checks the results of the solver for contacts that are still broken and lists them.
// NAME: hkToiSolver_CheckViolations
// SIZE: 344

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
};

struct hkInnerObj {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual int vf03(); // +0x0c
    char pad04[0x24];
    char* m_base;       // 0x28
};

struct hkShapeA {
    char pad0[0x0c];
    hkInnerObj* m_inner; // 0x0c
    char pad10[0x0c];
    signed char m_type;  // 0x1c
};

struct hkItemA {
    hkShapeA* m_shape; // 0x00
    int m_key;         // 0x04
    int pad8;
};

struct hkArrA {
    hkItemA* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

struct hkOutItem {
    hkShapeA* m_shape; // 0x00
    void* m_ptr1;      // 0x04
    void* m_ptr2;      // 0x08
};

struct hkOutArr {
    hkOutItem* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

struct hkCtxBase {
    int pad0;
    int pad4;
    float m_scale; // 0x08
};

struct hkCtx {
    hkCtxBase* m_base; // 0x00
    int m_f4;          // 0x04
    int pad8;
    int m_fc;          // 0x0c
};

extern int __cdecl hk_00c1cf20(int a, int b, int c, int maxCount, float* outBuf);
extern int __cdecl hk_00b19700(float scale, hkItemA* item, float* buf, int count, void* p4);
extern void __cdecl Buffer_GrowDoubleCopy(hkOutArr* arr, int elemSize);

hkBool __cdecl Havok_hk_00b1ae20(hkCtx* ctx, hkArrA* inArr, void* p4, hkOutArr* outArr) {
    bool ok = true;
    float buf[256];

    for (int i = 0; i < inArr->m_size; i++) {
        hkItemA* it = &inArr->m_data[i];
        if (it->m_shape->m_type == 4) {
            int n = hk_00c1cf20(ctx->m_f4, it->m_key, ctx->m_fc, 256, buf);
            int idx = hk_00b19700(ctx->m_base->m_scale, it, buf, n, p4);
            if (idx >= 0) {
                if (outArr == 0) {
                    return hkBool(false);
                }
                ok = false;
                if (outArr->m_size == (int)(outArr->m_capAndFlags & 0x3fffffffu)) {
                    Buffer_GrowDoubleCopy(outArr, 12);
                }
                hkOutItem* dst = &outArr->m_data[outArr->m_size++];
                dst->m_shape = it->m_shape;
                if (it->m_shape->m_inner->vf03() == 0x0b) {
                    hkInnerObj* inner = it->m_shape->m_inner;
                    char* base = inner->m_base;
                    dst->m_ptr1 = base + 0x30 + idx * 0x20;
                    base = inner->m_base;
                    unsigned short cnt = *(unsigned short*)(base + 6);
                    dst->m_ptr2 = base + 0x30 + cnt * 0x20 + idx * 0x14;
                } else {
                    dst->m_ptr1 = 0;
                    dst->m_ptr2 = 0;
                }
            }
        }
    }
    return hkBool(ok);
}
