// STATUS: MATCH
// NOTE: Sprite::Build (0x789fc0) is noalias here: its body is not in this file and it only reads position.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NAME: HudMarker_Draw
// DOES: [HUD] Draws one navigation marker: projects its target onto the screen, keeps it inside a circle with an arrow when it is off-screen, and draws the flashing icon layers, the label and the distance.
// HUD marker projection, screen-edge arrow, labels and flashing icon tint.
#include <math.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(fabs)

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2 operator+(const Vec2& v) const { Vec2 r; r.x = x + v.x; r.y = y + v.y; return r; }
    Vec2& operator-=(const Vec2& v) { x -= v.x; y -= v.y; return *this; }
    void Add(const Vec2& a, const Vec2& b) { x = a.x + b.x; y = a.y + b.y; }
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
inline float V1(float a, float k, float b, float w) { return a * k + b * w; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    __declspec(noalias) float Length() const; // 004a9050
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color() {}
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    bool operator==(const Color&) const; // 007d1230
    void S3(float y, float z, float w) { g = y; b = z; a = w; }
    float& operator[](int i) { return (&r)[i]; }
    const float& operator[](int i) const { return (&r)[i]; }
    Color(float a0, float b0, float c0, float d0) : r(a0), g(b0), b(c0), a(d0) {}
    Color operator*(float s) const { return Color(r * s, g * s, b * s, a * s); }
    Color operator+(const Color& c) const { return Color(r + c.r, g + c.g, b + c.b, a + c.a); }
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a;
        return *this;
    }
};
inline Color Add(const Color& c, const Color& d) { Color r; r.r = c.r + d.r; r.g = c.g + d.g; r.b = c.b + d.b; r.a = c.a + d.a; return r; }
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
    int ColorId() const { return colorId; }
    __declspec(noalias) void Build(const Vec2&, const Vec2&, const Color&, int, int, HUD*, float);
    void BuildQuad(const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color&, HUD*, float);
};
struct Layers {
    int field0;
    Sprite** items;
    int Count() const;
    int ColorId() const { return items[0]->colorId; }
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
    char pad1c[0xc4 - 0x1c];
    Icon** icons;
    char padc8[0xd4 - 0xc8];
    Sprite* arrow;
    char padd8[0x138 - 0xd8];
    float radius;
    void Render(Marker* marker, int);
};

__declspec(noinline) float Vec2::Length() const { return sqrtf(x * x + y * y); }
__declspec(noinline) float Vec3::Length() const { return sqrtf(x * x + y * y + z * z); }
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

    bool behind = false;
    Vec2 ndc;
    if (camera->ProjectPoint(pos, lo, hi)) {
        ndc.x = hi.x; ndc.y = hi.y;
        // The original tests both opposing bounds on each axis.
        if (ndc.x < -1.0f && ndc.x > 1.0f && ndc.y < -1.0f && ndc.y > 1.0f)
            ndc.ToEdge();
    } else {
        Vec3 projected;
        camera->Project(pos, projected);
        ndc.x = -projected.x; ndc.y = -projected.y;
        ndc.ToEdge();
        behind = true;
    }

    Vec2 edge;
    edge = viewport->ConvertNdcToScreen(ndc);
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
        clipped = true;
        edge.y = sinf(angle) * (length + 32.0);
        float cs = cosf(angle);
        edge.x = cs * (length + 32.0);
    }

    delta = delta + hud->center;
    edge.Add(edge, hud->center);
    Vec2 position; position.x = delta.x + icon->offset.x; position.y = delta.y + icon->offset.y;
    edge.Add(icon->offset, edge);
    int count = icon->layers.Count();

    Color tint;
    if (marker->tint == DefaultColor()) {tint = hud->GetColor(icon->layers[0]->ColorId());} else {tint.r = marker->tint.r; tint.S3(marker->tint.g, marker->tint.b, marker->tint.a);}
    Color base(tint);
    if (marker->duration > 0.0) {
        double elapsed = g_timer->now - marker->start;
        if (elapsed < marker->duration) {
            double fraction = elapsed / marker->period;
            int cycle = (int)fraction;
            float k = (float)(fraction - cycle);
            if (cycle & 1) k = 1.0 - k;
            float w = 1.0 - k;
            tint.r = V1(marker->flash.r, k, tint.r, w);
            tint.g = V1(marker->flash.g, k, tint.g, w);
            tint.b = V1(marker->flash.b, k, tint.b, w);
            tint.a = V1(marker->flash.a, k, tint.a, w);
        }
    }
    for (int i = 0; i < count; ++i)
        icon->layers.items[i]->Build(position, g_scale, tint, 0, 0, hud, -1.0f);

    Vec2 anchor = icon->textOffset + position;
    if (clipped) {
        Sprite* sprite = arrow;
        float half = sprite->width * 0.5;

        Vec2 a, b, c, d; a.x = -half; a.y = -half; b.x = -half; b.y = half; c.x = half; c.y = half; d.x = half; d.y = -half;
        float rotation = angle + 3.1415927f;
        float sn = sinf(rotation); float cs = cosf(rotation);
        Vec2 ra = a.Rotated(cs, sn);
        Vec2 rb = b.Rotated(cs, sn);
        Vec2 rc = c.Rotated(cs, sn);
        Vec2 rd = d.Rotated(cs, sn);
        ra += edge;
        rb += edge;
        rc += edge;
        rd += edge;
        sprite->BuildQuad(ra, rb, rc, rd, tint, hud, -1.0f);
        // FILLER: emits nothing; keeps position alive to the end of this branch so that it gets its own stack slot
        if (*(int*)&position) _ReadWriteBarrier(); else _ReadWriteBarrier();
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
            hud->Draw(2, anchor, distance, tint, 0, 1.0f);
        else
            hud->Draw(2, anchor, distance, marker->rangeTint, 0, 1.0f);
    }
}
