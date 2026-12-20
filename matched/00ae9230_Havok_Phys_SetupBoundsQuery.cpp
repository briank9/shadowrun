// STATUS: 27.8%
// FUNCTION: 00ae9230
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() {
        *(volatile float*)&w = 0.0f;
        *(volatile float*)&z = 0.0f;
        *(volatile float*)&y = 0.0f;
        *(volatile float*)&x = 0.0f;
    }
    __forceinline void setAll(float v) {
        *(volatile float*)&x = v;
        *(volatile float*)&y = v;
        *(volatile float*)&z = v;
        *(volatile float*)&w = v;
    }
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct BoundsContext {
    void* m_0;
    char pad4[0x0c];
    float m_10;
    char pad14[0x0c];
    void* m_20;
    char pad24[0x0c];
    hkVector4 m_30;

    void solve(hkArray* arr, void* tree, hkVector4* out);
};

struct BoundsInput {
    char pad00[0x10];
    hkVector4 m_10;
    void* m_20;
};

void Phys_SetupBoundsQuery(BoundsInput* p, hkVector4* v, void* p3, void* p4) {
    BoundsContext ctx;
    ctx.m_0 = p3;
    ctx.m_10 = 1.0f / p->m_10.w;

    hkVector4 out;
    struct LocalArr {
        int a, b;
        int c, d, e;
        int cap;
    };
    LocalArr la;
    la.c = 0; la.d = 0; la.e = 0;
    la.a = 0; la.b = 0;
    la.cap = 0x10;

    out.setZero4();

    float s = (float)(ctx.m_10 * 16777216.0);
    hkVector4 scaled;
    scaled.setAll(s);

    float dx = v->x - p->m_10.x;
    float dy = v->y - p->m_10.y;
    float dz = v->z - p->m_10.z;
    ctx.m_20 = p4;
    _ReadWriteBarrier();
    dx = dx + dx;
    dy = dy + dy;
    dz = dz + dz;
    _ReadWriteBarrier();
    ctx.m_30.x = dx;
    ctx.m_30.y = dy;
    ctx.m_30.z = dz;
    ctx.m_30.w = v->w + v->w;

    ctx.solve((hkArray*)&la, p->m_20, &out);
}
