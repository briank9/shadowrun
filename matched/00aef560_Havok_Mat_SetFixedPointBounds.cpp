// STATUS: 94.1% (237/237B; final arg push/store scheduling before hk_00aedbb0)
// FUNCTION: 0x00aef560
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};
struct Input0 {
    char pad0[0x10];
    hkVec4 base;
    void* ptr20;
};
struct OutObj {
    void* ptr0;
    char pad4[0xc];
    float invScale;
    char pad14[0xc];
    void* volatile ptr20;
    char pad24[0xc];
    hkVec4 extent;
    void SetBounds(Input0* a, const hkVec4* b, void* c, void* d);
};
struct SolverCtx { int f0, f4, f8, fc, f10, f14; };
struct SolverInput { hkVec4 v0; hkVec4 scale; };
void __stdcall hk_00aedbb0(SolverCtx* ctx, void* p, SolverInput* in);

void OutObj::SetBounds(Input0* a, const hkVec4* b, void* c, void* d) {
    void* p20 = a->ptr20;
    ptr0 = c;
    float s = (float)(1.0 / a->base.w);
    SolverCtx ctx;
    ctx.f8 = 0; ctx.fc = 0; ctx.f10 = 0;
    ctx.f0 = 0; ctx.f4 = 0; ctx.f14 = 0x10;
    invScale = s;
    SolverInput in;
    in.v0.w = 0.0f; in.v0.z = 0.0f; in.v0.y = 0.0f; in.v0.x = 0.0f;
    float s2 = (float)(s * 16777216.0);
    in.scale.x = s2; in.scale.y = s2; in.scale.z = s2; in.scale.w = s2;
    hkVec4 diff;
    diff.x = b->x - a->base.x;
    diff.y = b->y - a->base.y;
    diff.z = b->z - a->base.z;
    diff.x = diff.x + diff.x;
    diff.y = diff.y + diff.y;
    diff.z = diff.z + diff.z;
    extent.x = diff.x;
    extent.y = diff.y;
    extent.z = diff.z;
    extent.w = b->w + b->w;
    ptr20 = d;
    hk_00aedbb0(&ctx, p20, &in);
}
