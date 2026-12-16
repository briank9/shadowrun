// STATUS: 98.3% 2276 code bytes plus 16-byte switch table (TSV 1495), SSE conversion and operand order differ in position math
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;
extern float g_zero;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WStr {
    wchar_t* text;
    WStr() : text(0) {}
    WStr& operator=(const wchar_t*);
    bool IsBlank() const;
    ~WStr() {
        if (text && InterlockedDecrement((long volatile*)text - 1) == 0)
            Mem_FreeOrRelease((long*)text - 1, g_heap);
    }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    static const Vec2& Zero() { static Vec2 v(g_zero, g_zero); return v; }
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    void Offset(const Vec2& origin, const Vec2& v, const Vec2& scale) {
        Vec2 d;
        d.x = v.x * scale.x;
        d.y = v.y * scale.y;
        x = d.x + origin.x;
        y = d.y + origin.y;
    }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct __declspec(align(16)) Col {
    float r, g, b, a;
    Col() {}
    Col(const Col& v) : r(v.r), g(v.g), b(v.b), a(v.a) {}
    Col& operator=(const Col& v) { r = v.r; g = v.g; b = v.b; a = v.a; return *this; }
};
struct Label { unsigned value; const wchar_t* Decode(); };
struct Game {
    char pad[0xf8];
    Label labels[4];
    void Add(unsigned, const Vec2&, const WStr&, const Col&, int, float);
};
struct Sprite {
    void Draw(const Vec2&, const Vec2&, const Col&, int, int, Game*, float);
};
namespace sr {
struct HUDElement {
    char pad0[0xc];
    bool enabled;
    Vec2 scale;
    Game* game;
    char pad1c[0xb0 - 0x1c];
    void vf0F();
    void ComputeLayout(Vec2&);
};
struct HUDSitAware : HUDElement {
    int active, state;
    float start, duration;
    Vec2 offsets[4];
    Col tint2;
    Vec2 pos2;
    char padf8[0xc];
    unsigned id2;
    Vec2 pos4;
    char pad110[0xc];
    unsigned id4;
    Col tint4;
    Col tint1;
    Vec2 pos1;
    char pad148[0xc];
    unsigned id1;
    Vec2 pos3;
    char pad160[0xc];
    unsigned id3;
    Col tint3;
    Col base, basePulse, normal, pulse;
    Sprite *background, *left, *center, *top, *right;
    Col* LerpTimed(Col*, const Col& from, const Col& to);
    Col ComputeFadeAlpha(const Col&);
    void vf0F();
};

// FUNCTION: 0091c5b0
void HUDSitAware::vf0F()
{
    HUDElement::vf0F();
    if (!enabled) return;
    Vec2 factor = scale;
    Vec2 origin;
    ComputeLayout(origin);
    Col color, textColor;
    if (active) color = *LerpTimed(&textColor, base, basePulse);
    else color = base;
    background->Draw(origin, factor, color, 0, 0, game, -1.0f);

    Vec2 pos;
    if (active == 1) color = *LerpTimed(&textColor, normal, pulse);
    else color = normal;
    pos.Offset(origin, offsets[2], factor);
    top->Draw(pos, factor, color, 0, 0, game, -1.0f);
    if (active == 2) color = *LerpTimed(&textColor, normal, pulse);
    else color = normal;
    pos.Offset(origin, offsets[0], factor);
    left->Draw(pos, factor, color, 0, 0, game, -1.0f);
    if (active == 4) color = *LerpTimed(&textColor, normal, pulse);
    else color = normal;
    pos.Offset(origin, offsets[3], factor);
    right->Draw(pos, factor, color, 0, 0, game, -1.0f);
    color = normal;
    pos.Offset(origin, offsets[1], factor);
    center->Draw(pos, factor, color, 0, 0, game, -1.0f);

    WStr text;
    Vec2 textPos = Vec2::Zero();
    unsigned id = 0;
    switch (active) {
    case 1:
        text = game->labels[1].Decode();
        id = id1;
        textPos.Offset(origin, factor, pos1);
        textColor = tint1;
        break;
    case 2:
        text = game->labels[0].Decode();
        id = id2;
        textPos.Offset(origin, factor, pos2);
        textColor = tint2;
        break;
    case 3:
        text = game->labels[3].Decode();
        id = id3;
        textPos.Offset(origin, pos3, factor);
        textColor = tint3;
        break;
    case 4:
        text = game->labels[2].Decode();
        id = id4;
        textPos.Offset(origin, pos4, factor);
        textColor = tint4;
        break;
    }
    if (!text.IsBlank())
        game->Add(id, textPos, text, ComputeFadeAlpha(textColor), 2, 1.0f);
}
}
