// FUNCTION: 0x00a721a0
// FLAGS: /O2 /Gy /EHsc
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* GetChild();
};
struct Body {
    Shape* m_shape;
};
struct Ctx {
    void* a;
    Body* b;
    void* child;
    void* c;
    void* self8;
    void* d;
};
extern void __cdecl Helper(void* dst, Ctx* ctx);

struct hkBvTreeStreamAgent {
    char pad[0x8];
    void* m_8;
    int padc;
    float m_10, m_14, m_18, m_1c;
    float m_20, m_24, m_28, m_2c;
    char m_30[4];

    void vf07(void* a, Body* b, void* c, void* d);
};

void hkBvTreeStreamAgent::vf07(void* a, Body* b, void* c, void* d) {
    m_1c = 0.0f;
    m_18 = 0.0f;
    m_14 = 0.0f;
    m_10 = 0.0f;
    m_2c = 0.0f;
    m_28 = 0.0f;
    m_24 = 0.0f;
    m_20 = 0.0f;
    Ctx ctx;
    ctx.child = b->m_shape->GetChild();
    ctx.a = a;
    ctx.b = b;
    ctx.c = c;
    ctx.self8 = m_8;
    ctx.d = d;
    Helper(m_30, &ctx);
}
