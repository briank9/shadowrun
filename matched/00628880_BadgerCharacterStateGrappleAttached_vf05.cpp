// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2
// DOES: [Physics] Moves a character for one step while he hangs on the grapple.
// NAME: Havok::BadgerCharacterStateGrappleAttached::Update
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct Output { hkVector4 a; hkVector4 b; };
struct Info { char pad_0[0x64]; bool flag64; bool flag65; };
struct Ctx {
    char pad_0[0x8];
    bool flag8;    // +0x8
    char pad_9[0x28];
    bool flag31;   // +0x31
    char pad_32[0x6e];
    Info* info;    // +0xa0
};
struct State { void helper(int mode, Ctx* ctx, Output* out); };
// FUNCTION: 00628880
void __stdcall vf05_00628880(State* self, Ctx* ctx, Output* out) {
    Info* info = ctx->info;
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
    if (!info->flag65) {
        self->helper(5, ctx, out);
        return;
    }
    if (ctx->flag31) {
        self->helper(0, ctx, out);
        return;
    }
    hkVector4 zero; zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    hkVector4* p = &out->a; hkVector4& v = *p;
    v.y = 0.0f; v.z = 0.0f; v.w = 0.0f;
    v.x = 0.0f;
    out->b.x = v.x; out->b.y = v.y; out->b.z = v.z; out->b.w = v.w;
}
