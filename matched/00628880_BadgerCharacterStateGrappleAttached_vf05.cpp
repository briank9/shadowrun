// STATUS: 15.2% inverted branch order + stdcall ret 0xc; prologue alignment differs
// FUNCTION: 00628880
struct Sub {
    char pad[0x64];
    char m_64;
    char m_65;
};

struct Ctx {
    char pad0[0x8];
    char m_8;
    char pad9[0x28];
    char m_31;
    char pad32[0x6e];
    Sub* m_a0;
};

struct __declspec(align(16)) Out {
    float a, b, c, d;
    float e, f, g, h;
};

struct BadgerCharacterStateGrappleAttached {
    void hk_00b65900(int mode, Ctx* ctx, Out* out);
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void __stdcall vf05(void* self, Ctx* ctx, Out* out);
};

void __stdcall BadgerCharacterStateGrappleAttached::vf05(void* self, Ctx* ctx, Out* out) {
    if (ctx->m_a0->m_64 == 0) {
        if (ctx->m_8 != 0) {
            hk_00b65900(1, ctx, out);
            return;
        }
        if (ctx->m_31 != 0) {
            hk_00b65900(0, ctx, out);
            return;
        }
        hk_00b65900(2, ctx, out);
        return;
    }
    if (ctx->m_a0->m_65 == 0) {
        hk_00b65900(5, ctx, out);
        return;
    }
    if (ctx->m_31 != 0) {
        hk_00b65900(0, ctx, out);
        return;
    }
    out->b = 0.0f;
    out->c = 0.0f;
    out->d = 0.0f;
    out->a = 0.0f;
    out->e = 0.0f;
    out->f = out->b;
    out->g = out->c;
    out->h = out->d;
}
