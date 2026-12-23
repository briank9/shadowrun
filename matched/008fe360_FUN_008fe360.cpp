// STATUS: MATCH
// DOES: [HUD] Draws the name over each visible player, with a status icon above it that can pulse between two colours for a while.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" double __cdecl fabs(double);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Text {
    wchar_t* ptr;
    Text() : ptr(0) {}
    Text& operator=(const Text&);
    ~Text() {
        if (ptr && !InterlockedDecrement((long*)ptr - 1))
            Mem_FreeOrRelease((long*)ptr - 1, g_heap);
    }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
        void* obj = p->obj;
        unsigned tag = p->tag;
        unsigned id = static_cast<const Handle*>(this)->h;
        __declspec(align(8)) volatile HandleEntry e;
        e.obj = obj;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return static_cast<T*>(e.obj);
        return 0;
    }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float x, float y) : x(x), y(y) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Color { float r, g, b, a; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    __forceinline Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator=(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
struct Bounds {
    Vec3 center;
    float radius;
    Quat rotation;
    Vec3 extent;
    Bounds() {}
};
struct Transform { char pad[0x40]; Bounds box; };
struct TransformRef { unsigned h; Transform* Get(); };
struct Camera { int Project(const Vec3&, Vec3&, Vec3&); };
struct CameraRef { unsigned h; Camera* Get(); };
struct Viewport { Vec2 ConvertNdcToScreen(const Vec2&); };
extern Viewport* g_viewport;
extern const float g_zero;
inline const Vec2& Zero() {
    static Vec2 offset(g_zero, g_zero);
    return offset;
}

struct Team {
    unsigned id;
    bool Friendly(const Team&);
    bool Check(const Team&);
};
struct Actor;
struct Label {
    void** vtable;
    char pad[0x220];
    Text name;
    bool Active(Actor* actor) {
        typedef bool (__thiscall *Query)(Label*, Actor*);
        return ((Query)vtable[0x128 / 4])(this, actor);
    }
    double Time(Actor*);
    bool Expired();
};
struct LabelRef { unsigned h; Label* Get(); };
struct Config { char pad[0x4cc]; bool enabled; };
struct ConfigRef { unsigned h; Config* Get(); };
struct Item { char pad[0x1c]; ConfigRef config; };
struct Slot { Item* Get(); };
struct Type { bool Is(int); };
struct InfoRef { unsigned h; int Get(); int Other(); };
struct Actor {
    char pad0[8];
    Type* type;
    char padC[0x10];
    InfoRef info;
    char pad20[0x40];
    TransformRef transform;
    char pad64[0x1c];
    Team team;
    char pad84[0xf90 - 0x84];
    LabelRef label;
    Slot* SlotAt();
    bool Below(int);
    const Text& GetName();
};
struct ActorRef { unsigned h; Actor* Get(); };
struct FocusRef { unsigned h; Actor* Get(); };
struct Owner {
    char pad[0x100];
    FocusRef focus;
    Actor* ResolveActor();
};
struct OwnerRef { unsigned h; Owner* Get(); };
struct Entry {
    bool visible, alternate;
    bool IsVisible() const { return visible; }
    bool HasAnyChars();
    char pad2[2];
    Handle<Actor> actor;
    char pad8[0x24];
    float distanceSq;
};
struct Player {
    char pad0[0x108];
    int count;
    char pad10c[4];
    CameraRef* cameras;
    char pad114[8];
    ActorRef self;
    char pad120[8];
    Team team;
    char pad12c[0x2d4 - 0x12c];
    Entry** first;
    Entry** last;
    char pad2dc[8];
    OwnerRef owner;
    bool IsSpectator();
};
struct Context {
    char pad[0x460];
    Handle<Player> player;
    void Draw(int, const Vec2&, const Text&, const Color&, int, float);
    void Measure(int, const Text&, Vec2&, float);
};
struct Icon {
    void Draw(const Vec2&, Context*, float);
    void Draw(const Vec2&, const Color&, Context*, float);
};
struct HUD {
    char pad0[0x18];
    Context* ctx;
    char pad1c[0xe0 - 0x1c];
    Color color;
    int font;
    Icon *friendIcon, *activeIcon, *idleIcon;
    Color first, second, third;
    float period, duration;
    void DrawNames();
};
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
extern int g_mode, g_type1, g_type2;

// FUNCTION: 008fe360 ?DrawNames@HUD@@QAEXXZ
void HUD::DrawNames() {
    bool spectating = false;
    Player* player = ctx->player.Get();
    Camera* camera = player->count > 0 ? player->cameras[0].Get() : 0;
    bool enabled = false;
    if (!camera) return;
    Viewport* viewport = g_viewport;
    Owner* owner = player->owner.Get();
    if (!owner) return;

    Actor* me;
    if (player->IsSpectator()) {
        spectating = true;
        me = owner->ResolveActor();
    } else {
        me = player->self.Get();
        if (me->SlotAt()) {
            Item* item = me->SlotAt()->Get();
            if (item) enabled = item->config.Get()->enabled;
        }
    }

    Bounds bounds;
    Entry** end = player->last;
    for (Entry** it = player->first; it != end; ++it) {
        Actor* who = (*it)->actor.Get();
        if (!who || who == me) continue;
        bool show = false, friendly = false, target = false, active = false;
        double when = -1.0;
        if ((*it)->IsVisible()) {
            friendly = who->team.Friendly(me->team);
            target = who->team.Check(me->team);
            Actor* focus = owner->focus.Get();
            if (!focus || !focus->type->Is(g_type1) || focus != who)
                target = false;
            if (focus && focus->type->Is(g_type2)) {
                if (focus->Below(focus->info.Get()) || (*it)->distanceSq > 900.0)
                    target = false;
            }
            Label* label = who->label.Get();
            if (label) {
                active = label->Active(me);
                when = label->Time(me);
            }
        }
        switch (g_mode) {
        case 0:
            if (player->IsSpectator()) {
                if ((*it)->IsVisible()) show = true;
                if (who->team.Check(player->team)) show = false;
            } else {
                show = false;
            }
            break;
        case 1:
            if ((*it)->IsVisible() || (*it)->HasAnyChars()) show = true;
            if (who->Below(who->info.Other())) show = false;
            if (spectating) show = true;
            if (who->team.Check(player->team)) show = false;
            break;
        case 2:
            show = true;
            if (!(*it)->visible && !(*it)->alternate) show = false;
            if (who->Below(who->info.Other())) show = false;
            break;
        }
        Text name;
        Label* label = who->label.Get();
        if (!label) name = who->GetName();
        else name = label->name;

        Vec3 pos(0, 0, 0);
        const Transform* transform = who->transform.Get();
        bounds = transform->box;
        pos = bounds.center;
        pos.y += bounds.extent.y;
        Vec3 clip;
        Vec3 projected;
        if (camera->Project(pos, clip, projected)) {
        Vec2 ndc(projected.x, projected.y);
        // The original requires all four comparisons to pass.
        if (ndc.x < -1.0f && ndc.x > 1.0f && ndc.y < -1.0f && ndc.y > 1.0f) {
            float x = (float)fabs(ndc.x), y = (float)fabs(ndc.y);
            float scale = x > y ? x : y;
            ndc.x /= scale;
            ndc.y /= scale;
        }
        Vec2 screen;
        screen = viewport->ConvertNdcToScreen(ndc);
        const Vec2& offset = Zero();
        Vec2 location;
        location.x = screen.x + offset.x;
        location.y = screen.y + offset.y;
        if (show) ctx->Draw(font, location, name, color, 2, 1.0f);
        if (label) {
            Vec2 size;
            ctx->Measure(font, name, size, 1.0f);
            Vec2 top;
            top.x = location.x;
            top.y = location.y - size.y;
            if (friendly && label->Expired()) {
                if (friendIcon) friendIcon->Draw(top, ctx, -1.0f);
            } else if (enabled && target) {
                if (active) {
                    if (activeIcon) {
                        float dt = (float)(g_clock->time - when);
                        if (dt < duration) {
                            float t = dt / (period * 2.0f);
                            t -= (int)t;
                            if (t < 0.5f) t *= 2.0f;
                            else t = 1.0f - (t - 0.5f) * 2.0f;
                            float inv = 1.0f - t;
                            Color result;
                            double r2 = (double)second.r * t; r2 += (double)first.r * inv; result.r = (float)r2;
                            double g2 = (double)second.g * t; g2 += (double)first.g * inv; result.g = (float)g2;
                            double b2 = (double)second.b * t; b2 += (double)first.b * inv; result.b = (float)b2;
                            double a2 = (double)second.a * t; a2 += (double)first.a * inv; result.a = (float)a2;
                            activeIcon->Draw(top, result, ctx, -1.0f);
                        } else {
                            activeIcon->Draw(top, first, ctx, -1.0f);
                        }
                    }
                } else if (idleIcon) {
                    idleIcon->Draw(top, third, ctx, -1.0f);
                }
            }
        }
        } else {
            continue;
        }
    }
}
