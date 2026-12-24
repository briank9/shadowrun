// STATUS: MATCH
// DOES: [Interface] Draws the four corner brackets of a selection box around a screen position: two quads per corner.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
    Vec2 operator-(const Vec2& o) const { return Vec2(x - o.x, y - o.y); }
    Vec2 operator+(const Vec2& o) const { return Vec2(x + o.x, y + o.y); }
};
struct Quad {
    Vec2 v[4];
};
struct Material;
struct Hud { void TransformPoint(const void* pt, int a, int b, Vec2* out); }; // 0x78cdd0
struct DrawItem { void SetQuad(const Quad* q, const void* colors, const Material* mat, const Hud* hud); }; // 0x789b10
struct DrawQueue {
    DrawItem* Alloc(); // 0x6fb5a0
    void Submit(DrawItem* it); // 0x6fb520
};
extern DrawQueue* g_drawQueue; // 0x1942c18
#define RECT(X0,Y0,X1,Y1) q.v[0].x = X0; q.v[0].y = Y0; q.v[1].x = X1; q.v[1].y = Y0; q.v[2].x = X1; q.v[2].y = Y1; q.v[3].x = X0; q.v[3].y = Y1;
struct Widget {
    char pad0[0x18];
    Hud* m_hud;
    char pad1c[0x104 - 0x1c];
    float m_pt[2];
    char pad10c[0x150 - 0x10c];
    int m_mat;
    void DrawCorners(float size, float thick, float len, const void* colors);
};

// FUNCTION: 0090bbb0
void Widget::DrawCorners(float size, float thick, float len, const void* colors)
{
    DrawQueue* queue = g_drawQueue;
    if (len > size) len = size;
    Vec2 center;
    m_hud->TransformPoint(m_pt, 0, 0, &center);
    Vec2 c;
    DrawItem* it;
    Quad q;
    float x, y, xl;
    c.x = center.x + size;
    c.y = center.y + size;
    it = queue->Alloc();
    x = c.x - thick;
    y = c.y - len;
    RECT(x, y, c.x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    it = queue->Alloc();
    float in0 = c.x - len;
    y = c.y - thick;
    RECT(in0, y, x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    c.x = center.x - size;
    c.y = center.y - size;
    it = queue->Alloc();
    xl = c.x + thick;
    y = c.y + len;
    RECT(xl, y, c.x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    it = queue->Alloc();
    float in1 = c.x + len;
    y = c.y + thick;
    RECT(in1, y, xl, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    c.x = center.x + size;
    c.y = center.y - size;
    it = queue->Alloc();
    x = c.x - thick;
    y = c.y + len;
    RECT(x, y, c.x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    it = queue->Alloc();
    float in2 = c.x - len;
    y = c.y + thick;
    RECT(in2, y, x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    c.x = center.x - size;
    c.y = center.y + size;
    it = queue->Alloc();
    xl = c.x + thick;
    y = c.y - len;
    RECT(xl, y, c.x, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
    it = queue->Alloc();
    float in3 = c.x + len;
    y = c.y - thick;
    RECT(in3, y, xl, c.y)
    it->SetQuad(&q, colors, (const Material*)&m_mat, m_hud);
    queue->Submit(it);
}
