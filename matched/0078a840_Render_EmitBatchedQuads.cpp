// STATUS: 98.2% only the stack slots of the four Vec2 sum temporaries differ (spill slot order)
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
inline Vec2 operator+(const Vec2& a, const Vec2& b) { return Vec2((double)a.x + b.x, (double)a.y + b.y); }
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct V8 { Vec2 v[4]; V8() {} V8(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; } };
struct __declspec(align(16)) M16 { Vec4 c[4]; };

struct Src;
struct Item {
    void InitFromParams(const V8& pa, const M16& pm, const V8& pb, float f, void* h, Src* s);   // 0x7899e0
};
struct Queue {
    Item* Alloc();          // 0x6fb5a0
    void Push(Item* it);    // 0x6fb520
};
extern Queue* g_queue;

struct Handle {
    int h;
    int Lookup();           // 0x504b30
};

struct Batch {
    char pad_0[0x10];
    Handle f10;
    char pad_14[0x38 - 0x14];
    Vec2 offset;        // +0x38
    char enabled;       // +0x40
    void EmitQuads(const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3,
                   const Vec2* t0, const Vec2* t1, const Vec2* t2, const Vec2* t3,
                   const Vec4* c0, const Vec4* c1, const Vec4* c2, const Vec4* c3,
                   Src* s, float f);
};

// FUNCTION: 0078a840
void Batch::EmitQuads(const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3,
                      const Vec2* t0, const Vec2* t1, const Vec2* t2, const Vec2* t3,
                      const Vec4* c0, const Vec4* c1, const Vec4* c2, const Vec4* c3,
                      Src* s, float f)
{
    if (enabled && f10.Lookup()) {
        Item* it = g_queue->Alloc();
        Vec2 a, b, c, d;
        V8 uv;
        uv.v[0] = *t0;
        uv.v[1] = *t1;
        uv.v[2] = *t2;
        uv.v[3] = *t3;
        M16 pm;
        pm.c[0] = *c0;
        pm.c[1] = *c1;
        pm.c[2] = *c2;
        pm.c[3] = *c3;
        a = Vec2((double)p0->x + offset.x, (double)p0->y + offset.y);
        b = Vec2((double)p1->x + offset.x, (double)p1->y + offset.y);
        c = Vec2((double)p2->x + offset.x, (double)p2->y + offset.y);
        d = Vec2((double)p3->x + offset.x, (double)p3->y + offset.y);
        V8 pa(a, b, c, d);
        it->InitFromParams(pa, pm, uv, f, &f10, s);
        g_queue->Push(it);
    }
}
