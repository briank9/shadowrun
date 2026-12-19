// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x00a704f0
// STATUS: PARTIAL (23.3%)
struct Collector {
    virtual void v0();
    float m_f;
    void* m_ctx;
    Collector(void* ctx) : m_ctx(ctx), m_f(*(float*)((char*)ctx + 4)) {}
};
struct Arg {
    char pad;
    float f;
};
extern void __cdecl hk_00a6ecb0(void* a, void* b, Arg c, Collector* col);
struct hkSampledHeightFieldShape {
    void vf03(void* a, void* b, void* ctx);
};
void hkSampledHeightFieldShape::vf03(void* a, void* b, void* ctx) {
    Collector col(ctx);
    Arg arg;
    arg.pad = 0;
    arg.f = 0.0f;
    hk_00a6ecb0(a, b, arg, &col);
}
