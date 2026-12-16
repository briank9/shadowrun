// STATUS: 27.0% HUD marker and arrow renderer. Projection and tint flow recovered, vector temporaries and SSE scheduling differ (3094 vs 3040).
// HUD marker projection, screen-edge arrow, labels and flashing icon tint.
#include <math.h>
#pragma intrinsic(fabs)

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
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
    float Length() const; // 008fd430
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float Length() const; // 004a9050
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    bool operator==(const Color&) const; // 007d1230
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
    void Measure(int, const Text&, Vec2&, float);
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
    char pad1c[0xc4 - 0x1c];
    Icon** icons;
    char padc8[0xd4 - 0xc8];
    Sprite* arrow;
    char padd8[0x138 - 0xd8];
    float radius;
    void Render(Marker* marker, int);
};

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
    Vec3 lo, hi, projected;
    Vec2 ndc;
    bool behind = false;
    if (camera->ProjectPoint(pos, lo, hi)) {
        ndc.x = hi.x; ndc.y = hi.y;
        // The original tests both opposing bounds on each axis.
        if (ndc.x < -1.0f && ndc.x > 1.0f && ndc.y < -1.0f && ndc.y > 1.0f)
            ndc.ToEdge();
    } else {
        camera->Project(pos, projected);
        ndc.x = -projected.x; ndc.y = -projected.y;
        ndc.ToEdge();
        behind = true;
    }

    Vec2 edge;
    edge = viewport->ConvertNdcToScreen(ndc);
    Vec2 delta;
    delta.x = edge.x - hud->center.x;
    delta.y = edge.y - hud->center.y;
    bool clipped = false;
    float length = delta.Length();
    float angle = delta.x != 0 ? atan2f(delta.y, delta.x) : (delta.y < 0 ? 0.0f : 3.1415927f);
    edge = Zero();
    if (length > radius || behind) {
        length = radius;
        delta.y = sinf(angle) * length;
        delta.x = cosf(angle) * length;
        edge.y = sinf(angle) * (length + 32.0);
        edge.x = cosf(angle) * (length + 32.0);
        clipped = true;
    }
    delta += hud->center;
    edge += hud->center;
    Vec2 position = delta + icon->offset;
    edge += icon->offset;
    int count = icon->layers.Count();
    Color tint;
    if (marker->tint == DefaultColor())
        tint = hud->GetColor(icon->layers.items[0]->colorId);
    else
        tint = marker->tint;
    Color base = tint;
    if (marker->duration > 0.0) {
        double elapsed = g_timer->now - marker->start;
        if (elapsed < marker->duration) {
            double fraction = elapsed / marker->period;
            int cycle = (int)fraction;
            float k = (float)(fraction - cycle);
            if (cycle & 1) k = 1.0 - k;
            float w = 1.0 - k;
            tint.r = marker->flash.r * k + w * tint.r;
            tint.g = marker->flash.g * k + tint.g * w;
            tint.b = marker->flash.b * k + tint.b * w;
            tint.a = marker->flash.a * k + tint.a * w;
        }
    }
    for (int i = 0; i < count; ++i)
        icon->layers.items[i]->Build(position, g_scale, tint, 0, 0, hud, -1.0f);

    Vec2 anchor = icon->textOffset + position;
    if (clipped) {
        Sprite* sprite = arrow;
        float half = sprite->width * 0.5;
        Vec2 a(-half, -half), b(-half, half), c(half, half), d(half, -half);
        float rotation = angle + 3.1415927f;
        float sn = sinf(rotation), cs = cosf(rotation);
        a.Rotate(cs, sn);
        b.Rotate(cs, sn);
        c.Rotate(cs, sn);
        d.Rotate(cs, sn);
        a += edge;
        b += edge;
        c += edge;
        d += edge;
        sprite->BuildQuad(a, b, c, d, tint, hud, -1.0f);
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
        Format(&distance, L"%.1fm", (pos - view.position).Length());
        distance.LocalizeDecimalSeparator();
        hud->Measure(2, distance, edge, 1.0f);
        if (marker->rangeTint == DefaultColor())
            hud->Draw(2, anchor, distance, tint, 0, 1.0f);
        else
            hud->Draw(2, anchor, distance, marker->rangeTint, 0, 1.0f);
    }
}
