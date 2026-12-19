// FUNCTION: 0x00a94f80
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkBody {
    int m_pad0;
    int m_pad4;
    void* m_shape;
};

struct __declspec(align(16)) hkTemp64 {
    char m_buf[0x60];
    hkTemp64(void* a, void* b);
};

struct hkCtx {
    const hkBody* m_a;
    const hkBody* m_b;
    void* m_p3;
    void* m_p4;
};

extern "C" void hk_b16ee0(const hkCtx* ctx, hkTemp64* tmp, int zero, void* c, void* d, void* e, void* p4);

namespace Havok {
struct hk_00a94f80_s {
    int m_pad0;
    int m_pad4;
    void* m_f8;
    char m_fc[0x14];
    char m_f20[0x10];
    char m_f30[0x10];

    void hk_00a94f80(const hkBody* a, const hkBody* b, void* p3, void* p4);
};

void hk_00a94f80_s::hk_00a94f80(const hkBody* a, const hkBody* b, void* p3, void* p4) {
    hkCtx ctx;
    ctx.m_a = a;
    ctx.m_b = b;
    ctx.m_p3 = p3;
    ctx.m_p4 = m_f8;
    hkTemp64 tmp(a->m_shape, b->m_shape);
    hk_b16ee0(&ctx, &tmp, 0, m_fc, m_f30, m_f20, p4);
}
}
