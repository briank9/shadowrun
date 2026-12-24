// STATUS: MATCH
// DOES: [HUD] Draws a filled rectangle in one colour.
// NAME: sr::HUDWindow::DrawRectangle
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct V8 { Vec2 v[4]; };
struct __declspec(align(16)) M16 { Vec4 c[4]; };

extern const float g_negOne;   // 0xf0df24
extern const float g_one;      // 0xf0b038

struct Src;
struct Item {
    void InitFromParams(const V8& pa, const M16& pm, const V8& pb, float f, int* h, Src* s);   // 0x7899e0
};
struct Queue {
    Item* Alloc();          // 0x6fb5a0
    void Push(Item* it);    // 0x6fb520
};
extern Queue* g_queue;

struct Src {
    char pad_0[0x20];
    int f20;
    char pad_24[0x50 - 0x24];
    char enabled;       // +0x50
    void EmitQuad(const Vec2* pos, const Vec2* size, const Vec4* color);
};

// FUNCTION: 0078bf50
void Src::EmitQuad(const Vec2* pos, const Vec2* size, const Vec4* color)
{
    if (enabled) {
        Item* it = g_queue->Alloc();
        V8 pa;
        float x0 = pos->x;
        float x1 = size->x + x0;
        pa.v[0].x = x0; pa.v[3].x = x0;
        float y0 = pos->y;
        pa.v[1].x = x1; pa.v[2].x = x1;
        pa.v[0].y = y0; pa.v[1].y = y0;
        float y1 = size->y + y0;
        pa.v[2].y = y1; pa.v[3].y = y1;
        M16 pm;
        pm.c[0] = *color;
        pm.c[1] = *color;
        pm.c[2] = *color;
        pm.c[3] = *color;
        V8 uv;
        uv.v[0] = Vec2(0.0f, 0.0f);
        uv.v[1] = Vec2(0.0f, g_one);
        uv.v[2] = Vec2(g_one, 0.0f);
        uv.v[3] = Vec2(g_one, g_one);
        it->InitFromParams(pa, pm, uv, g_negOne, &f20, this);
        g_queue->Push(it);
    }
}
