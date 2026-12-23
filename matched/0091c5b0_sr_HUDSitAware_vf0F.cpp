// STATUS: MATCH, real size 2292 including the 16-byte switch table (TSV 1495)
// DOES: [HUD] Draws the situational-awareness marker: a background and four direction arrows (the active one pulses), then the active direction's text label.
// NAME: sr::HUDSitAware::vf0F
// The unused `const float&` lines in cases 1 and 2 emit no code: they only shift the compiler's symbol count, which picks
// the operand load order in the text position products (found by search, not known original wording).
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
    void Sum(const Vec2& a, const Vec2& b) { x = a.x + b.x; y = a.y + b.y; }
    void Mul(const Vec2& a, const Vec2& b) { x = a.x * b.x; y = a.y * b.y; }
    void Offset(const Vec2& origin, const Vec2& v, const Vec2& scale) {
        x = v.x * scale.x;
        y = v.y * scale.y;
        x = x + origin.x;
        y = y + origin.y;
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
    Vec2 t;  // scaled text offset; one function-level variable shared by all cases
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
        t.Mul(pos1, factor);
        id = id1;
        textPos.Sum(t, origin);
        textColor = tint1;
        { const float& r0 = scale.x; const float& r1 = scale.x; const float& r2 = scale.x; const float& r3 = scale.x; const float& r4 = scale.x; }
        break;
    case 2:
        text = game->labels[0].Decode();
        { const Vec2& p = pos2; t.x = p.x * factor.x; t.y = p.y * factor.y; }
        id = id2;
        textPos.Sum(t, origin);
        textColor = tint2;
        { const float& r0 = scale.x; const float& r1 = scale.x; }
        break;
    case 3:
        text = game->labels[3].Decode();
        t.x = factor.x * pos3.x;
        t.y = factor.y * pos3.y;
        id = id3;
        textPos.Sum(t, origin);
        textColor = tint3;
        break;
    case 4:
        text = game->labels[2].Decode();
        t.x = factor.x * pos4.x;
        t.y = factor.y * pos4.y;
        id = id4;
        textPos.Sum(t, origin);
        textColor = tint4;
        break;
    }
    if (!text.IsBlank())
        game->Add(id, textPos, text, ComputeFadeAlpha(textColor), 2, 1.0f);
}
}
