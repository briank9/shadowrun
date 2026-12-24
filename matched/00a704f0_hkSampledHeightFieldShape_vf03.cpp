// STATUS: 60.0% one instruction differs: original stores the float of the by-value argument through esp, ours through eax (one byte shorter)
// FLAGS: /O2 /Gy /EHsc
struct Collector {
    virtual void v0();
    float m_f;
    void* m_ctx;
    Collector(void* ctx) : m_ctx(ctx), m_f(*(float*)((char*)ctx + 4)) {}
};
struct Arg {
    bool pad;
    float f;
    Arg(bool p, float v) : pad(p), f(v) {}
    Arg(const Arg& o);
};
struct hkSampledHeightFieldShape {
    void castRay(void* a, void* b, Arg c, Collector* col);
    void vf03(void* a, void* b, void* ctx);
};
// FUNCTION: 00a704f0
void hkSampledHeightFieldShape::vf03(void* a, void* b, void* ctx) {
    Collector col(ctx);
    castRay(a, b, Arg(false, 0.0f), &col);
}
