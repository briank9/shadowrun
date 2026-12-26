// STATUS: MATCH
// sr::HUDHit::vf0F: draws the hit overlay, then for the four latest hits a rotated direction marker placed on a
// circle around the screen center (random angle offset per hit) that fades out over the hit's duration.
// DOES: [HUD] Draws the hit overlay and fading direction markers around the screen centre for the last four hits.
#include <math.h>
extern const float g_zero, g_epsilon;
float RandomRange_004b2450(float, float);                         // 0x4b2450

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator+=(const Vec2& v) {
        x += v.x;
        y += v.y;
        return *this;
    }
};
inline void Rotate(Vec2& r, const Vec2& v, float c, float s) {
    float x = v.x, y = v.y;
    r.x = c * x - s * y;
    r.y = c * y + s * x;
}
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(const Color& other) : r(other.r), g(other.g), b(other.b), a(other.a) {}
};
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Hit {
    char pad[0x30];
    Vec3 direction;
    __declspec(align(16)) Color color;
    float start, duration;
    bool alternate;
    float offset;
};
Hit* GetHit(unsigned id, int index);                    // 0x6ba9c0
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct __declspec(align(16)) Transform { float m[12]; };
struct Target {
    void* vtbl;
    void GetTransform(Transform& out) {
        typedef void (__thiscall *Fn)(Target*, Transform&);
        ((Fn*)vtbl)[35](this, out);
    }
};
struct Link { int handle; void* Resolve(); };
struct TargetRef { int handle; Target* Resolve(); };
struct State {
    char pad[0x100];
    unsigned id;
    int capacity, count, reserved;
    Link* links;
    char pad114[8];
    TargetRef target;
};
struct StateRef { unsigned handle; State* Get(); };
struct HUD {
    char pad[0x460];
    StateRef state;
    char pad464[0x10];
    Vec2 size;
    char pad47c[8];
    Vec2 center;
};
struct Sprite {
    char pad[0x30];
    float width, height;
    void Draw(const Vec2&, const Vec2&, const Vec2&, const Vec2&,
              const Color&, HUD*, float);                 // 0x789d50
};
struct Quad {
    void Init(const Vec2*, unsigned*, HUD*);             // 0x789aa0
};
struct Queue {
    Quad* Acquire();                                     // 0x6fb5a0
    void Submit(Quad*);                                  // 0x6fb520
};
extern Queue* g_queue;

namespace sr {
struct HUDElement {
    char pad[0xc];
    bool visible;
    Vec2 scale;
    HUD* owner;
    void vf0F();
};
struct HUDHit : HUDElement {
    char pad1c[0xb0];
    unsigned resource;
    void* d0;
    Sprite* primary;
    void* d8;
    Sprite* secondary;
    float spread, radius, altSpread, altRadius;
    void vf0F();
};

// FUNCTION: 0090b180
void HUDHit::vf0F() {
    HUDElement::vf0F();
    if (!visible) return;

    Queue* queue = g_queue;
    Quad* quad = queue->Acquire();
    Vec2 sz = owner->size;
    Vec2 factor = scale;
    Vec2 screen[4] = { Vec2(0, 0), Vec2(sz.x, 0), Vec2(sz.x, sz.y), Vec2(0, sz.y) };
    quad->Init(screen, &resource, owner);
    queue->Submit(quad);

    State* state = owner->state.Get();
    if (!state) return;
    Target* target = state->target.Resolve();
    if (state->count > 0) state->links->Resolve();
    Transform transform;
    target->GetTransform(transform);

    unsigned id = state->id;
    float now = float(g_clock->now);
    for (int i = 0; i < 4; ++i) {
        Hit* hit = GetHit(id, i);
        if (!(double(fabsf(hit->duration)) <= g_epsilon) &&
            !(double(now) - hit->start >= hit->duration)) {
            if (hit->offset < -99.0f) {
                if (hit->alternate)
                    hit->offset = RandomRange_004b2450(-altSpread, altSpread);
                else
                    hit->offset = RandomRange_004b2450(-spread, spread);
            }

            Vec3 normal = hit->direction;
            Vec3 dir = normal;
            dir.x = -dir.x;
            if (normal.z >= 0.86)
                dir.x = float(double(dir.x) / fabsf(dir.x));
            float angle = dir.x != 0.0f ? atan2f(dir.y, dir.x) :
                          (dir.y >= 0.0f ? 1.57079633f : -1.57079633f);
            static Vec2 zero(g_zero, g_zero);
            bool alt = hit->alternate;
            float distance = alt ? altRadius : radius;
            angle += hit->offset;
            Vec2 pos = zero;
            pos.y = sinf(angle) * distance;
            HUD* hud = owner;
            float dx = cosf(angle) * distance;
            pos.x = dx + hud->center.x;
            pos.y = hud->center.y + pos.y;

            float x, y;
            if (alt) {
                x = secondary->height * 0.5 * factor.x;
                y = secondary->width * 0.5 * factor.y;
            } else {
                x = primary->height * 0.5 * factor.x;
                y = primary->width * 0.5 * factor.y;
            }
            Vec2 localA;
            localA.x = -x;
            localA.y = -y;
            Vec2 localB;
            localB.x = -x;
            localB.y = y;
            Vec2 localC;
            localC.x = x;
            localC.y = y;
            Vec2 localD;
            localD.x = x;
            localD.y = -y;
            float rotation = angle + 3.14159265f;
            float s = sinf(rotation), co = cosf(rotation);
            Vec2 a;
            Rotate(a, localA, co, s);
            Vec2 b;
            Rotate(b, localB, co, s);
            Vec2 c;
            Rotate(c, localC, co, s);
            Vec2 d;
            Rotate(d, localD, co, s);
            a += pos;
            b += pos;
            c += pos;
            d += pos;

            float fade = 0.0f;
            if (!(double(fabsf(hit->duration)) <= g_epsilon)) {
                fade = float((double(now) - hit->start) / hit->duration);
                if (fade > 1.0f) fade = 1.0f;
            }
            Color color = hit->color;
            color.a = float((1.0 - fade) * color.a + double(fade) * 0.0);
            if (alt)
                secondary->Draw(a, b, c, d, color, hud, -1.0f);
            else
                primary->Draw(a, b, c, d, color, hud, -1.0f);
        }
    }
}
}
