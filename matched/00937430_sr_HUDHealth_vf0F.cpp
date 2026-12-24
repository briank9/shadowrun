// STATUS: MATCH
// The original epilogue ends at 0x937870 (1089 bytes).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Draws the health bar, filled to the current health: green, yellow below the first limit (with a warning sound) and red below the second, with a flash when health is lost.
// NAME: sr::HUDHealth::Draw
#define _SECURE_SCL 0
#include <vector>

struct Prop {
    float ReadFloat284();   // 0x8dc580
    float ReadFloat29c();   // 0x8dc620
};
__forceinline float HealthRatio(Prop* p) { float r = p->ReadFloat284() / p->ReadFloat29c(); return r; }
struct PHandle { unsigned h; Prop* Resolve(); };   // 0x71ea70
struct Owner { char pad_0[0x11c]; PHandle h11c; };
struct OHandle { unsigned h; Owner* Lookup(); };   // 0x6f7fd0

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct __declspec(align(16)) Col {
    float r, g, b, a;
    Col() {}
    Col(const Col& v) : r(v.r), g(v.g), b(v.b), a(v.a) {}
    Col& operator=(const Col& v) { r = v.r; g = v.g; b = v.b; a = v.a; return *this; }
};
struct Game {
    char pad_0[0x460];
    OHandle h460;
    const Col& GetColor(int);   // 0x78bd60
};
struct Sprite {
    char pad_0[0x48];
    int color;
    void Draw(const Vec2&, const Vec2&, const Col&, int, int, Game*, float);   // 0x789fc0
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);              // 0x78ad20
};
__forceinline void Place(Vec2& out, const Vec2& p, const Vec2& f, const Vec2& o) { Vec2 d = p * f; out.x = d.x + o.x; out.y = d.y + o.y; }
extern const float g_negOne;   // 0xf0df24

namespace sr {
struct HUDElement {
    char pad0[0xc];
    bool enabled;
    Vec2 scale;
    Game* game;
    char pad1c[0xb0 - 0x1c];
    void vf0F();                // 0x79cee0
    void ComputeLayout(Vec2&);  // 0x79d120
};
struct HUDHealth : HUDElement {
    Col full, empty, low;
    char pad_e0[0x10];
    float last;
    int level;
    Vec2 pos, size;
    std::vector<Sprite*> frame, fill, background;
    char pad138[0x19c - 0x138];
    float critical, warning;
    int pad1a4;
    int state;
    bool active;
    void NotifyIfEnabled();     // 0x936bb0
    void AdjustColor(Col&);     // 0x936f60
    void vf0F();
};

// FUNCTION: 00937430
void HUDHealth::vf0F()
{
    HUDElement::vf0F();
    if (!enabled) return;
    Owner* owner = game->h460.Lookup();
    if (!owner) return;
    Prop* player = owner->h11c.Resolve();
    if (!player) return;

    Vec2 factor = scale;
    Vec2 origin;
    ComputeLayout(origin);
    float health = HealthRatio(player);
    if (health < 0.0f) health = 0.0f;
    Col tint;
    if (health < critical) {
        if (!state) state = 2;
        active = false;
        tint = empty;
        level = 2;
    } else if (health < warning) {
        if (level != 1) NotifyIfEnabled();
        if (!state) state = 3;
        active = false;
        tint = low;
        level = 1;
    } else {
        tint = full;
        level = 0;
    }
    if (last > health && state != 1) state = 1;
    last = health;

    Vec2 drawPos;
    Place(drawPos, size, factor, origin);
    for (unsigned i = 0; i < background.size(); ++i)
        background[i]->Draw(drawPos, factor, game, 1, 1, g_negOne);
    Vec2 delta = factor * pos;
    const Vec2& o2 = origin;
    drawPos.x = delta.x + o2.x;
    drawPos.y = delta.y + o2.y;
    for (unsigned i = 0; i < frame.size(); ++i) {
        Sprite* sprite = frame[i];
        Col color = game->GetColor(sprite->color);
        if (i != 0 && i != 2) AdjustColor(color);
        frame[i]->Draw(drawPos, factor, color, 1, 1, game, -1.0f);
    }
    AdjustColor(tint);
    for (unsigned i = 0; i < fill.size(); ++i)
        fill[i]->Draw(drawPos, factor, tint, 1, 1, game, health);
}
}
