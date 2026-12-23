// STATUS: MATCH
// DOES: [HUD] Draws the single player hint line: expands its time tokens, centres it on screen and pulses its colour.
// NAME: sr::HUDSinglePlayer::vf0F
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
struct Text {
    wchar_t* data;
    Text() : data(0) {}
    ~Text() throw();
    Text& operator=(const Text&) throw();
    bool IsBlank() const;
};
struct Arguments { int alloc; void *first, *last, *end; };
struct State;
Text Text_ExpandTimeTokens(const Text& text, Arguments* args, State* state);

struct Vec2 {
    float x, y;
    Vec2() {}
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color() {}
    __forceinline void Blend(const Color& from, const Color& to, float t) {
        float inv = 1.0f - t;
        r = from.r * inv + to.r * t;
        g = from.g * inv + to.g * t;
        b = from.b * inv + to.b * t;
        a = from.a * inv + to.a * t;
    }
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    Color& operator=(const Color& c) {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
        return *this;
    }
};
struct StateRef { unsigned id; State* Get(); };
struct Actor;
struct ActorRef { unsigned id; Actor* Get(); };
struct Player {
    char pad[0x11c];
    ActorRef self;
};
struct PlayerRef { unsigned id; Player* Get(); };
struct Context {
    char pad[0x460];
    PlayerRef player;
    char pad464[0x474 - 0x464];
    float width, height;
    void Place(const Vec2& position, int horizontal, int vertical, Vec2& out);
    void Measure(int index, const Text& text, Vec2& size, float scale);
    void Draw(unsigned index, const Vec2& at, const Text& text, const Color& color, int mode, float scale);
};

namespace sr {
struct HUDElement {
    char pad0[0xc];
    bool enabled;
    char padD[0x18 - 0xd];
    Context* owner;
    char pad1c[0xb0 - 0x1c];
    void vf0F();
};
struct HUDSinglePlayer : HUDElement {
    Text text;
    Arguments arguments;
    StateRef state;
    int padC8;
    Vec2 position;
    int horizontal, vertical;
    char padDC[0xf0 - 0xdc];
    int font;
    double start, period;
    Color bright, normal;
    void vf0F();
};

// FUNCTION: 00901c90 ?vf0F@HUDSinglePlayer@sr@@QAEXXZ
void HUDSinglePlayer::vf0F() {
    HUDElement::vf0F();
    if (!enabled) return;
    Player* player = owner->player.Get();
    if (!player) return;
    if (!player->self.Get()) return;
    if (text.IsBlank()) return;
    Text expanded;
    expanded = Text_ExpandTimeTokens(text, &arguments, state.Get());
    Vec2 at;
    owner->Place(position, horizontal, vertical, at);
    Color color;
    if (period > 0.0) {
        Color high(bright);
        Color low(normal);
        float t = (float)((g_clock->time - start) / period);
        t = t - (float)(int)t;
        t = t * 4.0;
        switch ((int)t) {
        case 0:
            color = low;
            break;
        case 1:
            t = t - 1.0;
            color.Blend(low, high, t);
            break;
        case 2:
            color = high;
            break;
        case 3:
            t = 3.0 - t + 1.0;
            color.Blend(low, high, t);
            break;
        }
    } else {
        color = normal;
    }
    Vec2 screen;
    screen.x = owner->width;
    screen.y = owner->height;
    Vec2 size;
    owner->Measure(font, expanded, size, 1.0f);
    float margin = screen.y * 0.2f;
    float half = margin * 0.5;
    size.y = half + size.y;
    at.y = screen.y - size.y;
    at.x = screen.x * 0.5 - size.x * 0.5;
    owner->Draw(font, at, expanded, color, 0, 1.0f);
}
}
