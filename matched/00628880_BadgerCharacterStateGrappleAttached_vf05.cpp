// STATUS: 60.3% (from twin 00628790)
// FUNCTION: 00628880
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct Output {
    hkVector4 a; // +0x0
    hkVector4 b; // +0x10
};

struct Info {
    char pad_0[0x30];
    hkVector4 vec; // +0x30
    char pad_40[0x24];
    bool flag64;   // +0x64
    bool flag65;   // +0x65
};

struct Ctx {
    char pad_0[0x8];
    bool flag8;    // +0x8
    char pad_9[0x28];
    bool flag31;   // +0x31
    char pad_32[0x6e];
    Info* info;    // +0xa0
};

struct State {
    void helper(int mode, Ctx* ctx, Output* out);
};

void __stdcall vf05_00628880(State* self, Ctx* ctx, Output* out) {
    Info* info = ctx->info;
    hkVector4 zero;
    if (!info->flag64) {
        if (ctx->flag8) {
            self->helper(1, ctx, out);
        } else if (ctx->flag31) {
            self->helper(0, ctx, out);
        } else {
            self->helper(2, ctx, out);
        }
        return;
    }
    if (info->flag65) {
        self->helper(5, ctx, out);
        return;
    }
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    zero.w = 0.0f;
    out->a.x = zero.x;
    out->a.y = zero.y;
    out->a.z = zero.z;
    out->a.w = zero.w;
    out->a.x = info->vec.x;
    out->a.y = info->vec.y;
    out->a.z = info->vec.z;
    out->a.w = info->vec.w;
    out->b.x = out->a.x;
    out->b.y = out->a.y;
    out->b.z = out->a.z;
    out->b.w = out->a.w;
}
