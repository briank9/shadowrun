// STATUS: MATCH
// DOES: [HUD] Draws a chosen part of a picture at a place with a scale, a colour and an alignment.
// NAME: HUDPicture_DrawPart
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2 operator+(const Vec2& o) const { return Vec2(x + o.x, y + o.y); }
    Vec2 operator*(const Vec2& o) const { return Vec2(x * o.x, y * o.y); }
};
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct V8 { Vec2 v[4]; };
struct __declspec(align(16)) M16 { Vec4 c[4]; };

struct Src;
struct Item {
    void InitFromParams(const V8& pa, const M16& pm, const V8& pb, float f, int* h, Src* s);   // 0x7899e0
};
struct Queue {
    Item* Alloc();          // 0x6fb5a0
    void Push(Item* it);    // 0x6fb520
};
extern Queue* g_queue;
struct Handle { int h; void* Lookup(); };

struct Quad {
    char pad_0[0x10];
    Handle hnd;          // 0x10
    char pad_14[0x30 - 0x14];
    float w, h;          // 0x30
    Vec2 sxy;            // 0x38 (scale factors)
    char enabled;        // 0x40
    void Build(const Vec2* pos, const Vec2* scale, const Vec4* color, int halign, int valign,
               const Vec2* uv0, const Vec2* uv1, const Vec2* uv2, const Vec2* uv3, Src* s, float f);
};

// FUNCTION: 0078a2d0
void Quad::Build(const Vec2* pos, const Vec2* scale, const Vec4* color, int halign, int valign,
                 const Vec2* uv0, const Vec2* uv1, const Vec2* uv2, const Vec2* uv3, Src* s, float f)
{
    if (!enabled) return;
    if (!hnd.Lookup()) return;
    Item* it = g_queue->Alloc();
    V8 uv;
    uv.v[0] = *uv0;
    uv.v[1] = *uv1;
    uv.v[2] = *uv2;
    uv.v[3] = *uv3;
    M16 pm;
    for (int i = 0; i < 4; i++) pm.c[i] = *color;
    Vec2 c = *pos + *scale * sxy;
    float cx = c.x;
    float cy = c.y;
    V8 pa;
    switch (halign) {
    case 0:
        pa.v[0].x = cx - w * scale->x * 0.5;
        pa.v[1].x = cx + w * scale->x * 0.5;
        break;
    case 1:
        pa.v[0].x = cx;
        pa.v[1].x = w * scale->x + cx;
        break;
    case 2:
        pa.v[0].x = cx - w * scale->x;
        pa.v[1].x = cx;
        break;
    }
    pa.v[2].x = pa.v[1].x;
    pa.v[3].x = pa.v[0].x;
    switch (valign) {
    case 0:
        pa.v[0].y = cy - h * scale->y * 0.5;
        pa.v[3].y = cy + h * scale->y * 0.5;
        break;
    case 1:
        pa.v[0].y = cy;
        pa.v[3].y = h * scale->y + cy;
        break;
    case 2:
        pa.v[0].y = cy - h * scale->y;
        pa.v[3].y = cy;
        break;
    }
    pa.v[1].y = pa.v[0].y;
    pa.v[2].y = pa.v[3].y;
    it->InitFromParams(pa, pm, uv, f, &hnd.h, s);
    g_queue->Push(it);
}
