// STATUS: 8.3%
// FUNCTION: 00ae9230
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /arch:IA32
// 00ae9230  Havok::Phys_SetupBoundsQuery
// SIZE: 252

struct hkVector4 {
    float x, y, z, w;
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct BoundsContext {
    void* m_0;        // esp+0x50 (param_3)
    char pad4[0x0c];
    float m_10;       // esp+0x60 (1.0f / p->m_1c)
    char pad14[0x0c];
    void* m_20;       // esp+0x70 (param_4)
    char pad24[0x0c];
    hkVector4 m_30;   // esp+0x80

    void solve(hkArray* arr, void* tree, hkVector4* out) {
        typedef void (__thiscall *Fn)(BoundsContext*, hkArray*, void*, hkVector4*);
        ((Fn)0x00aedbb0)(this, arr, tree, out);
    }
};

struct BoundsInput {
    char pad00[0x10];
    hkVector4 m_10; // 0x10..0x1c (m_1c = w)
    void* m_20;     // 0x20
};

void Phys_SetupBoundsQuery(BoundsInput* p, hkVector4* v, void* p3, void* p4) {
    BoundsContext ctx;
    ctx.m_0 = p3;
    ctx.m_10 = 1.0f / p->m_10.w;

    hkVector4 out;
    out.x = 0.0f;
    out.y = 0.0f;
    out.z = 0.0f;
    out.w = 0.0f;

    float s = (float)(ctx.m_10 * 16777216.0);
    hkVector4 scaled;
    scaled.x = s;
    scaled.y = s;
    scaled.z = s;
    scaled.w = s;

    float dx = v->x - p->m_10.x;
    float dy = v->y - p->m_10.y;
    float dz = v->z - p->m_10.z;
    ctx.m_20 = p4;
    dx = dx + dx;
    dy = dy + dy;
    dz = dz + dz;
    ctx.m_30.x = dx;
    ctx.m_30.y = dy;
    ctx.m_30.z = dz;
    ctx.m_30.w = v->w + v->w;

    struct LocalArr {
        int a, b;
        int c, d, e;
        int cap;
    };
    LocalArr la;
    la.c = 0; la.d = 0; la.e = 0;
    la.a = 0; la.b = 0;
    la.cap = 0x10;

    ctx.solve((hkArray*)&la, p->m_20, &out);
}
