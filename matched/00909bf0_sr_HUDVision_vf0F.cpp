// STATUS: 66.6% timer registers, vector stack slots and icon loop scheduling differ
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
struct Text {
    wchar_t* data;
    Text() : data(0) {}
    ~Text();
    void LocalizeDecimalSeparator();
};
void __cdecl FormatWideStringAlloc(Text*, const wchar_t*, ...);

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float x, float y) : x(x), y(y) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const {
        Vec3 vout;
        vout.x = x - v.x;
        vout.y = y - v.y;
        vout.z = z - v.z;
        return vout;
    }
    float Length() const;
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(float r, float g, float b, float a) : r(r), g(g), b(b), a(a) {}
    Color& operator=(const Color& c) {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
        return *this;
    }
    __forceinline static Color Blend(const Color& from, const Color& to, float t) {
        float inv = 1.0f - t;
        return Color(from.r * inv + to.r * t,
                     to.g * t + from.g * inv,
                     to.b * t + from.b * inv,
                     to.a * t + from.a * inv);
    }
};
struct Camera { int Project(const Vec3&, Vec3&, Vec3&); };
struct Viewport { Vec2 ConvertNdcToScreen(const Vec2&); };
extern Viewport* g_viewport;
struct Transform { char pad[0xb4]; Vec3 position; };
struct TransformRef { unsigned id; Transform* Get(); };
struct Actor;
struct ActorRef { unsigned id; Actor* Get(); };
struct Target {
    ActorRef actor;
    int kind;
    float blend;
};
struct Targets {
    int count, capacity;
    Target* entries;
};
struct Settings {
    char pad0[0xb8];
    float maxDistance;
    char padBC[0xd4 - 0xbc];
    float nearDistance;
};
struct SettingsRef { unsigned id; Settings* Get(); };
struct Type { bool Is(int); };
extern int g_visionType;
struct Vision {
    char pad0[8];
    Type* type;
    char padC[0x10];
    SettingsRef settings;
    char pad20[0x5c - 0x20];
    Targets* targets;
};
struct Actor {
    char pad[0x60];
    TransformRef transform;
    Vision* GetAbility(int);
    Vec3 GetWorldPosition(int);
};
struct Player {
    char pad[0x11c];
    ActorRef self;
    Camera* GetCamera(int);
};
struct PlayerRef { unsigned id; Player* Get(); };
struct Context {
    char pad[0x460];
    PlayerRef player;
    void Measure(int, const Text&, Vec2&, float);
    void Draw(int, const Vec2&, const Text&, const Color&, int, float);
};
struct Icon { void Draw(const Vec2&, const Color&, Context*, float); };
struct Icons {
    int alloc;
    Icon **first, **last, **end;
    int Count() const;
};

namespace sr {
struct HUDElement {
    char pad0[0xc];
    bool enabled;
    char padD[0x18 - 0xd];
    Context* owner;
    char pad1c[0xb0 - 0x1c];
    void vf10(const Color*, int);
};
struct HUDVision : HUDElement {
    Color flash, end0, start0, end2, start2, end1, start1;
    float fadeIn, hold, fadeOut;
    Vec2 labelOffset, iconOffset, labelSize, iconSize;
    float minDistance;
    Icons nearIcons, farIcons, farZeroIcons;
    int state;
    float remaining;
    double lastTime;
    void vf0F();
};

// FUNCTION: 00909bf0 ?vf0F@HUDVision@sr@@QAEXXZ
void HUDVision::vf0F() {
    if (!enabled) return;
    float dt = lastTime == 0.0 ? 0.0f : (float)(g_clock->time - lastTime);
    lastTime = g_clock->time;
    if (remaining > 0.0f) {
        remaining -= dt;
        remaining = remaining < 0.0f ? 0.0f : remaining;
    }
    Color tint;
    Color* overlay = 0;
    while (state != 4 && !overlay) {
        switch (state) {
        case 0:
            state = 1;
            remaining = fadeIn;
            break;
        case 1:
            if (remaining == 0.0f) {
                state = 2;
                remaining = hold;
            } else {
                tint = Color::Blend(Color(flash.r, flash.g, flash.b, 0.0f), flash, 1.0f - remaining / fadeIn);
                overlay = &tint;
            }
            break;
        case 2:
            if (remaining == 0.0f) {
                state = 3;
                remaining = fadeOut;
            } else {
                overlay = &flash;
            }
            break;
        case 3:
            if (remaining == 0.0f) {
                state = 4;
            } else {
                tint = Color::Blend(Color(flash.r, flash.g, flash.b, 0.0f), flash, remaining / fadeOut);
                overlay = &tint;
            }
            break;
        }
    }
    if (overlay) vf10(overlay, 0);

    Player* player = owner->player.Get();
    if (!player) return;
    Actor* me = player->self.Get();
    if (!me) return;
    Vision* vision = me->GetAbility(14);
    if (!vision || !vision->type->Is(g_visionType)) return;
    Settings* settings = vision->settings.Get();
    Camera* camera = player->GetCamera(0);
    Vec3 origin;
    Transform* originTransform = me->transform.Get();
    origin.x = originTransform->position.x;
    origin.y = originTransform->position.y;
    origin.z = originTransform->position.z;
    Viewport* viewport = g_viewport;
    Vec2 offset;
    offset.x = iconOffset.x - labelOffset.x;
    offset.y = iconOffset.y - labelOffset.y;
    int count = vision->targets->count;
    for (int i = 0; i < count; ++i) {
        Target* target = &vision->targets->entries[i];
        Actor* actor = target->actor.Get();
        if (!actor) continue;
        Vec3 pos;
        Transform* posTransform = actor->transform.Get();
        pos.x = posTransform->position.x;
        pos.y = posTransform->position.y;
        pos.z = posTransform->position.z;
        float distance = (origin - pos).Length();
        if (!(distance >= minDistance && distance <= settings->maxDistance)) continue;
        pos = actor->GetWorldPosition(0);
        Vec3 clip, projected;
        if (!camera->Project(pos, clip, projected)) continue;

        Text name;
        FormatWideStringAlloc(&name, L"%.1f", distance);
        name.LocalizeDecimalSeparator();
        __declspec(align(16)) Color start, end;
        switch (target->kind) {
        case 0: start = start0; end = end0; break;
        case 1: start = start1; end = end1; break;
        case 2: start = start2; end = end2; break;
        }

        Color color;
        float t = target->blend;
        float inv = 1.0f - t;
        color.r = start.r * inv + end.r * t;
        color.g = end.g * t + start.g * inv;
        color.b = end.b * t + start.b * inv;
        color.a = end.a * t + start.a * inv;

        Vec2 screen;
        screen = viewport->ConvertNdcToScreen(Vec2(projected.x, projected.y));
        float scale = 1.0f / (distance / settings->maxDistance * 0.75f + 0.25f);
        Vec2 location;
        location.x = screen.x + labelOffset.x * scale;
        location.y = screen.y + labelOffset.y * scale;
        location.y -= labelSize.y;
        Vec2 at;
        if (distance >= settings->nearDistance) {
            if (!target->kind) {
                int n = farZeroIcons.Count();
                at.x = location.x + offset.x;
                at.y = offset.y + location.y;
                for (int j = 0; j < n; ++j)
                    farZeroIcons.first[j]->Draw(at, color, owner, -1.0f);
            } else {
                int n = farIcons.Count();
                at.x = location.x + offset.x;
                at.y = offset.y + location.y;
                for (int j = 0; j < n; ++j)
                    farIcons.first[j]->Draw(at, color, owner, -1.0f);
            }
        } else {
            int n = nearIcons.Count();
            at.x = location.x + offset.x;
            at.y = offset.y + location.y;
            for (int j = 0; j < n; ++j)
                nearIcons.first[j]->Draw(at, color, owner, -1.0f);
        }
        __declspec(align(16)) Vec2 size;
        owner->Measure(1, name, size, 1.0f);
        location.y -= size.y;
        owner->Draw(1, location, name, color, 0, 1.0f);
    }
}
}
