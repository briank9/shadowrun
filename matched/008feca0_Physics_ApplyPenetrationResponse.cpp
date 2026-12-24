// STATUS: 66.1% left: slots of the edge and angle temporaries, operand order of three flash sums, anchor load form
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUD marker projection, screen-edge arrow, labels and flashing icon tint.
// NOTE: matching knobs, not known source: __declspec(noalias) on Vec2::Length, Vec3::Length and Measure, and the
// local struct "work" with a spare 8-byte member, which only reproduces the stack layout.
// NOTE: still different: slots of delta and the angle temporaries (8 bytes apart, swapped), the delta.x load order,
// operand order of the g/b/a flash sums, and the anchor reading position with movss + cvtps2pd.
#include <math.h>
#pragma intrinsic(fabs)

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2 operator+(const Vec2& v) const { Vec2 r; r.x = x + v.x; r.y = y + v.y; return r; }
    Vec2& operator-=(const Vec2& v) { x -= v.x; y -= v.y; return *this; }
    float Angle() const { if (x != 0) return atan2f(y, x); return y < 0 ? 0.0f : 3.1415927f; }
    void Set(float a, float b) { x = a; y = b; }
    void Add(const Vec2& a, const Vec2& b) { x = a.x + b.x; y = a.y + b.y; }
    void Sub(const Vec2& a, const Vec2& b) { x = a.x - b.x; y = a.y - b.y; }
    Vec2 operator-(const Vec2& v) const { return Vec2(x - v.x, y - v.y); }
    void ToEdge() {
        float ax = fabsf(x), ay = fabsf(y);
        float size = ax > ay ? ax : ay;
        x /= size;
        y /= size;
    }
    void Rotate(float c, float s) {
        float a = c*x - s*y;
        y = c*y + s*x;
        x = a;
    }
    Vec2 Rotated(float c, float s) const { return Vec2(c*x - s*y, c*y + s*x); }
    __declspec(noalias) float Length() const; // 008fd430
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    __declspec(noalias) float Length() const; // 004a9050
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    bool operator==(const Color&) const; // 007d1230
    Color(float a0, float b0, float c0, float d0) : r(a0), g(b0), b(c0), a(d0) {}
    Color operator*(float s) const { return Color(r * s, g * s, b * s, a * s); }
    Color operator+(const Color& c) const { return Color(r + c.r, g + c.g, b + c.b, a + c.a); }
    void Lerp(const Color& p, const Color& q, float k) { r = q.r * k + p.r * (1.0f - k); g = q.g * k + p.g * (1.0f - k); b = q.b * k + p.b * (1.0f - k); a = q.a * k + p.a * (1.0f - k); }
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a;
        return *this;
    }
};
struct Matrix {
    float rotation[9];
    Vec3 position;
    Matrix& operator=(const Matrix&); // 004ceb80
};
struct Text {
    wchar_t* s;
    Text() : s(0) {}
    ~Text() throw(); // 0040114f
    bool Empty() const; // 00466dc0
    void LocalizeDecimalSeparator(); // 004679f0
};
void Format(Text*, const wchar_t*, ...);
const Vec2& Zero(); // 00546dd0
const Color& DefaultColor(); // 006ebae0
struct Timer { char pad[0x30]; double now; };
extern Timer* g_timer; // 0126deec
extern const Vec2 g_scale; // 01102150

struct Camera {
    int ProjectPoint(const Vec3&, Vec3&, Vec3&); // 00541220
    void Project(const Vec3&, Vec3&); // 005401a0
};
struct Viewport {
    Vec2 ConvertNdcToScreen(const Vec2&); // 006f7f50
};
extern Viewport* g_viewport; // 01942c18

struct WorldObject { char pad[0x90]; Matrix world; };
struct WorldRef { int h; WorldObject* Get(); };
struct Entity { char pad[0x60]; WorldRef transform; };
struct Linked { Entity* Resolve(); };
struct LinkRef { int h; Linked* Get(); };
struct EntityRef { int h; Entity* Get(); };
struct TargetRef { int h; Entity* Get(); };
struct CameraRef { int h; Camera* Get(); };
struct Player {
    char pad[0x108];
    int count;
    int field10c;
    CameraRef* cameras;
    char pad114[8];
    EntityRef entity;
    char pad120[0x2e4 - 0x120];
    LinkRef link;
};
struct PlayerRef { int h; Player* Get(); };
struct HUD {
    char pad[0x460];
    PlayerRef player;
    bool useLink;
    char pad465[0x484 - 0x465];
    Vec2 center;
    const Color& GetColor(int);
    __declspec(noalias) void Measure(int, const Text&, Vec2&, float);
    void Draw(int, const Vec2&, const Text&, const Color&, int, float);
};
struct Sprite {
    char pad[0x30];
    float width;
    char pad34[0x48 - 0x34];
    int colorId;
    void Build(const Vec2&, const Vec2&, const Color&, int, int, HUD*, float);
    void BuildQuad(const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color&, HUD*, float);
};
struct Layers {
    int field0;
    Sprite** items;
    int Count() const;
    Sprite* At(int i) const { return items[i]; }
    Sprite*& operator[](int i) { return items[i]; }
};
struct Icon {
    Vec2 textOffset, offset;
    Layers layers;
};
struct Marker {
    char pad[8];
    TargetRef target;
    Text label;
    Vec3 offset;
    int icon;
    Color tint, labelTint, rangeTint, flash;
    char pad60[0x18];
    double duration, period, start;
    bool showRange;
};
struct MarkerRenderer {
    char pad[0x18];
    HUD* hud;
    HUD* Hud() const { return hud; }
    char pad1c[0xc4 - 0x1c];
    Icon** icons;
    char padc8[0xd4 - 0xc8];
    Sprite* arrow;
    char padd8[0x138 - 0xd8];
    float radius;
    void Render(Marker* marker, int);
};

inline float AngleOf(const Vec2& v) { return v.x != 0 ? atan2f(v.y, v.x) : (v.y < 0 ? 0.0f : 3.1415927f); }
inline void DrawOne(Sprite* s, const Vec2& p, const Color& t, HUD* h) { s->Build(p, g_scale, t, 0, 0, h, -1.0f); }
// FUNCTION: 008feca0
void MarkerRenderer::Render(Marker* marker, int) {
    if (!marker) return;
    Player* player = hud->player.Get();
    if (!player) return;
    Entity* viewer;
    if (hud->useLink) {
        Linked* link = player->link.Get();
        if (!link) return;
        viewer = link->Resolve();
    } else {
        viewer = player->entity.Get();
    }
    if (!viewer) return;
    __declspec(align(16)) Matrix view;
    view = viewer->transform.Get()->world;
    if (player->count <= 0) return;
    Camera* camera = player->cameras[0].Get();
    if (!camera) return;
    Viewport* viewport = g_viewport;
    Icon* icon = icons[marker->icon];
    if (!icon || !icon->layers.Count() || !icon->layers.items[0]) return;

    Entity* target = marker->target.Get();
    Vec3 pos(0, 0, 0);
    if (target) {
        WorldObject* obj = target->transform.Get();
        pos.x = obj->world.position.x;
        pos.y = obj->world.position.y;
        pos.z = obj->world.position.z;
    }
    pos += marker->offset;
    Vec3 lo, hi;
    struct { Color tint; float spare[2]; Vec2 ndc; Vec2 a; Vec2 position; } work;

    bool behind = false;
    if (camera->ProjectPoint(pos, lo, hi)) {
        work.ndc.x = hi.x; work.ndc.y = hi.y;
        // The original tests both opposing bounds on each axis.
        if (work.ndc.x < -1.0f && work.ndc.x > 1.0f && work.ndc.y < -1.0f && work.ndc.y > 1.0f)
            work.ndc.ToEdge();
    } else {
        Vec3 projected;
        camera->Project(pos, projected);
        work.ndc.x = -projected.x; work.ndc.y = -projected.y;
        work.ndc.ToEdge();
        behind = true;
    }

    Vec2 edge;
    edge = viewport->ConvertNdcToScreen(work.ndc);
    bool clipped = false;
    const Vec2& c = hud->center;
    Vec2 delta;
    delta.x = edge.x - c.x;
    delta.y = edge.y - c.y;
    float length = delta.Length();
    float angle = delta.x != 0 ? atan2f(delta.y, delta.x) : (delta.y < 0 ? 0.0f : 3.1415927f);
    edge = Zero();
    if (length > radius || behind) {
        length = radius;
        delta.y = sinf(angle) * length;
        delta.x = cosf(angle) * length;
        edge.y = sinf(angle) * (length + 32.0);
        clipped = true;
        edge.x = cosf(angle) * (length + 32.0);
    }
    delta += hud->center;
    edge += hud->center;

    work.position.Add(icon->offset, delta);
    edge += icon->offset;
    int count = icon->layers.Count();

    if (marker->tint == DefaultColor())
        work.tint = Hud()->GetColor(icon->layers.items[0]->colorId);
    else
        { work.tint.r = marker->tint.r; work.tint.g = marker->tint.g; work.tint.b = marker->tint.b; work.tint.a = marker->tint.a; }
    Color base(work.tint);
    if (marker->duration > 0.0) {
        double elapsed = g_timer->now - marker->start;
        if (elapsed < marker->duration) {
            double fraction = elapsed / marker->period;
            int cycle = (int)fraction;
            float k = (float)(fraction - cycle);
            if (cycle & 1) k = 1.0 - k;
            float w = 1.0 - k;
            work.tint.r = marker->flash.r * k + w * work.tint.r;
            work.tint.g = marker->flash.g * k + work.tint.g * w;
            work.tint.b = marker->flash.b * k + work.tint.b * w;
            work.tint.a = marker->flash.a * k + work.tint.a * w;
        }
    }
    for (int i = 0; i < count; ++i)
        icon->layers.items[i]->Build(work.position, g_scale, work.tint, 0, 0, hud, -1.0f);

    Vec2 anchor;
    anchor.x = icon->textOffset.x + work.position.x;
    anchor.y = icon->textOffset.y + work.position.y;
    if (clipped) {
        Sprite* sprite = arrow;
        float half = sprite->width * 0.5;

        Vec2 b, c, d;
        work.a.x = -half; work.a.y = -half; b.x = -half; b.y = half; c.x = half; c.y = half; d.x = half; d.y = -half;
        float rotation = angle + 3.1415927f;
        float sn = sinf(rotation), cs = cosf(rotation);
        Vec2 ra = work.a.Rotated(cs, sn);
        Vec2 rb = b.Rotated(cs, sn);
        Vec2 rc = c.Rotated(cs, sn);
        Vec2 rd = d.Rotated(cs, sn);
        ra += edge;
        rb += edge;
        rc += edge;
        rd += edge;
        sprite->BuildQuad(ra, rb, rc, rd, work.tint, hud, -1.0f);
        return;
    }

    if (!marker->label.Empty()) {
        Vec2 size;
        hud->Measure(2, marker->label, size, 1.0f);
        if (marker->labelTint == DefaultColor())
            hud->Draw(2, anchor, marker->label, base, 0, 1.0f);
        else
            hud->Draw(2, anchor, marker->label, marker->labelTint, 0, 1.0f);
        anchor.y += size.y - 4.0;
    }
    if (marker->showRange) {
        Text distance;
        Vec3 away;
        away.x = pos.x - view.position.x;
        away.y = pos.y - view.position.y;
        away.z = pos.z - view.position.z;
        Format(&distance, L"%.1fm", away.Length());
        distance.LocalizeDecimalSeparator();
        hud->Measure(2, distance, edge, 1.0f);
        if (marker->rangeTint == DefaultColor())
            hud->Draw(2, anchor, distance, work.tint, 0, 1.0f);
        else
            hud->Draw(2, anchor, distance, marker->rangeTint, 0, 1.0f);
    }
}
