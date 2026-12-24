// STATUS: MATCH
// DOES: [HUD] Draws the essence bar: one mark per point for the current essence and for the points that are taken away at both ends, blocks for the cost of the active techs, and the cost of the magic or tech chosen in the selection wheel; points that are about to be used are drawn in a changing colour.
// NAME: sr::HUDEssence::Draw

struct Ability { int Cost(); };                    // 880dc0
struct Magic { float Cost(); };                    // 87d020
#define VF4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d()
#define VF16(n) VF4(n##A); VF4(n##B); VF4(n##C); VF4(n##D)
struct Prop {
    VF16(v00); VF16(v01); VF16(v02); VF16(v03); VF16(v04); VF16(v05); VF16(v06); VF16(v07);
    VF4(v08);
    virtual float Essence();                       // +210
    virtual float MaxEssence();                    // +214
    VF16(v09); VF16(v10); VF16(v11); virtual void v12(); virtual void v13();
    virtual int TopCount();                        // +2e0
    virtual int BottomCount();                     // +2e4
    bool Active(int);                              // 7d8ca0
    Ability* GetAbility(int);                      // 7d5e30
    Magic* GetMagic(int);                          // 7d5fb0
};
#undef VF4
#undef VF16
struct PHandle { unsigned h; Prop* Resolve(); };   // 0x71ea70
struct Owner { char pad_0[0x11c]; PHandle h11c; };
struct OHandle { unsigned h; Owner* Lookup(); };   // 0x6f7fd0

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
};
struct __declspec(align(16)) Col {
    float r, g, b, a;
    Col() {}
    Col(const Col& v) : r(v.r), g(v.g), b(v.b), a(v.a) {}
    Col& operator=(const Col& v) { r = v.r; g = v.g; b = v.b; a = v.a; return *this; }
};
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WS {
    const wchar_t* s;
    void Assign(const wchar_t*);
    WS(const wchar_t* text) { Assign(text); }
    long* Rc() const { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};
struct Label { int handle; const wchar_t* Text(); };
struct Selection {
    char pad[12];
    bool visible;
    bool IsMagic();                                // 90e060
    bool IsAbility();                              // 90e0a0
    int MagicId();                                 // 90e120
    int AbilityId();                               // 90e160
};
struct Game {
    char pad0[0x174];
    Label magicText, abilityText;
    char pad17c[0x460 - 0x17c];
    Selection* GetSelection();                     // 78cc10
    void DrawText(int, const Vec2&, const WS&, const Col&, int, float);   // 78d000
    OHandle h460;
    const Col& GetColor(int);   // 0x78bd60
};
struct Sprite {
    char pad_0[0x48];
    int color;
    int Color() const { return color; }
    void Draw(const Vec2&, const Vec2&, const Col&, int, int, Game*, float);   // 0x789fc0
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);              // 0x78ad20
};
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

struct Sprites {
    int alloc;
    Sprite **first, **last, **cap;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct HUDEssence : HUDElement {
    int abilityColor, selectColor, colorB8, magicColor, textColor;
    Vec2 size;
    float gap, padD0, margin;
    Vec2 iconSize, labelOffset;
    char padE8[0x120 - 0xe8];
    int highlight;
    Sprites frame, fill, bottom, top, outline, costFrame, costFill, icons;
    void AdjustColor(Col&);                         // 934a70
    void DrawGroup(Vec2, int, const Col*, Sprites*, Sprites*); // 934060
    void vf0F();
};

// FUNCTION: 00934c90
void HUDEssence::vf0F()
{
    HUDElement::vf0F();
    if (!enabled) return;
    Vec2 factor = scale;
    Vec2 origin;
    ComputeLayout(origin);
    Owner* owner = game->h460.Lookup();
    if (!owner) return;
    Prop* player = owner->h11c.Resolve();
    if (!player) return;

    float essence = player->Essence();
    int maximum = (int)player->MaxEssence();
    int topCount = player->TopCount();
    int bottomCount = player->BottomCount();
    int litFill = 0, litTop = 0, litBottom = 0;
    if (highlight > 0) {
        int left = highlight;
        int available = maximum - bottomCount - topCount;
        litFill = available > left ? left : available;
        left -= litFill;
        if (left) {
            litTop = topCount > left ? left : topCount;
            left -= litTop;
            // The fallback at 0x934dc1 uses the top count even for this bottom segment.
            if (left)
                litBottom = bottomCount > left ? left : topCount;
        }
    }

    Vec2 start;
    start = origin;
    start.y -= ((maximum - 1) * gap + maximum * size.y) * factor.y;
    Selection* selection = game->GetSelection();
    int end = -1, begin = -1;
    if (highlight > 0) {
        int reserved = bottomCount - litBottom;
        int cost = highlight + reserved;
        end = maximum - reserved;
        begin = maximum - cost;
    }
    Vec2 pos;
    pos = start;
    for (int i = 0; i < maximum; ++i) {
        if (i < end && i >= begin) {
            for (unsigned j = 0; j < frame.size(); ++j) {
                Col tint = game->GetColor(frame.first[j]->Color());
                AdjustColor(tint);
                frame.first[j]->Draw(pos, factor, tint, 1, 1, game, g_negOne);
            }
        } else {
            for (unsigned j = 0; j < frame.size(); ++j)
                frame.first[j]->Draw(pos, factor, game, 1, 1, g_negOne);
        }
        pos.y += (size.y + gap) * factor.y;
    }
    pos = start;
    pos.x += (margin + size.x) * factor.x;
    DrawGroup(pos, maximum, 0, 0, &outline);

    pos = start;
    for (int i = 0; i < topCount; ++i) {
        if (topCount - i <= litTop) {
            for (unsigned j = 0; j < top.size(); ++j) {
                Col tint = game->GetColor(top.first[j]->Color());
                AdjustColor(tint);
                top.first[j]->Draw(pos, factor, tint, 1, 1, game, g_negOne);
            }
        } else {
            for (unsigned j = 0; j < top.size(); ++j)
                top.first[j]->Draw(pos, factor, game, 1, 1, g_negOne);
        }
        pos.y += (size.y + gap) * factor.y;
    }
    pos = origin;
    pos.y -= size.y * factor.y;
    for (int i = 0; i < bottomCount; ++i) {
        if (bottomCount - i <= litBottom) {
            for (unsigned j = 0; j < bottom.size(); ++j) {
                Col tint = game->GetColor(bottom.first[j]->Color());
                AdjustColor(tint);
                bottom.first[j]->Draw(pos, factor, tint, 1, 1, game, 1.0f);
            }
        } else {
            for (unsigned j = 0; j < bottom.size(); ++j)
                bottom.first[j]->Draw(pos, factor, game, 1, 1, 1.0f);
        }
        pos.y -= (size.y + gap) * factor.y;
    }
    int lit = 0;
    for (int i = 0; i < (int)essence; ++i) {
        if (i < litFill) {
            for (unsigned j = 0; j < fill.size(); ++j) {
                Col tint = game->GetColor(fill.first[j]->Color());
                AdjustColor(tint);
                fill.first[j]->Draw(pos, factor, tint, 1, 1, game, 1.0f);
            }
            ++lit;
        } else {
            for (unsigned j = 0; j < fill.size(); ++j)
                fill.first[j]->Draw(pos, factor, game, 1, 1, 1.0f);
        }
        pos.y -= (size.y + gap) * factor.y;
    }
    if (essence - (int)essence > 0.0f) {
        float part = essence - (int)essence;
        if (lit < litFill) {
            for (unsigned j = 0; j < fill.size(); ++j) {
                Col tint = game->GetColor(fill.first[j]->Color());
                AdjustColor(tint);
                fill.first[j]->Draw(pos, factor, tint, 1, 1, game, part);
            }
        } else {
            for (unsigned j = 0; j < fill.size(); ++j)
                fill.first[j]->Draw(pos, factor, game, 1, 1, part);
        }
    }

    pos = start;
    pos.x += (margin + size.x) * factor.x;
    for (int i = 10; i < 20; ++i) {
        if (!player->Active(i)) continue;
        Ability* ability = player->GetAbility(i);
        if (!ability) continue;
        int cost = ability->Cost();
        Col tint = game->GetColor(abilityColor);
        DrawGroup(pos, cost, &tint, &costFrame, &costFill);
        pos.y += (size.y + gap) * cost * factor.y;
    }

    if (!selection->visible) return;
    if (selection->IsMagic()) {
        Magic* magic = player->GetMagic(selection->MagicId());
        if (!magic) return;
        int cost = (int)magic->Cost();
        if (!cost) return;
        Col tint = game->GetColor(magicColor);
        float height = ((size.y + gap) * (cost - 1) + size.y) * factor.y;
        pos = origin;
        pos.x += (margin + size.x) * factor.x;
        if (bottomCount)
            pos.y -= ((size.y + gap) * (bottomCount - 1) + size.y) * factor.y;
        pos.y -= height;
        DrawGroup(pos, cost, &tint, &costFrame, &costFill);
        tint = game->GetColor(textColor);
        pos.y += (height - iconSize.y * factor.y) * 0.5f;
        for (unsigned j = 0; j < icons.size(); ++j)
            icons.first[j]->Draw(pos, factor, tint, 1, 1, game, -1.0f);
        pos += labelOffset * factor;
        game->DrawText(0, pos, WS(game->magicText.Text()), tint, 0, 1.0f);
    } else if (selection->IsAbility()) {
        Ability* ability = player->GetAbility(selection->AbilityId());
        if (!ability) return;
        int cost = ability->Cost();
        if (!cost) return;
        Col tint = game->GetColor(selectColor);
        pos = start;
        pos.x += (margin + size.x) * factor.x;
        DrawGroup(pos, cost, &tint, &costFrame, &costFill);
        tint = game->GetColor(textColor);
        pos.y += ((size.y + gap) * (cost - 1) + size.y - iconSize.y) * 0.5f * factor.y;
        for (unsigned j = 0; j < icons.size(); ++j)
            icons.first[j]->Draw(pos, factor, tint, 1, 1, game, -1.0f);
        pos += labelOffset * factor;
        game->DrawText(0, pos, WS(game->abilityText.Text()), tint, 0, 1.0f);
    }
}
}
