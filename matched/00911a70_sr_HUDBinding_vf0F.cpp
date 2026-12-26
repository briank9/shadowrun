// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// sr::HUDBinding::vf0F: draws the radial binding menu - backgrounds, the tab title, the selection frames and one
// slot per entry of the current tab (tab 0 has two fixed slots), then lays out the binding element when needed.
// DOES: [HUD] Draws the radial binding menu: background, tab title, selection frame and one slot per entry of the current tab.
#define _SECURE_SCL 0
#include <vector>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WString {
    wchar_t* s;
    WString(const wchar_t*);            // 0x467320
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WString() {
        if (s) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
};
struct Size { float x, y; };

struct Ang {
    float v;
    Ang(float f) : v(f) {}
    Ang(const Ang& o) : v(o.v) {}
};

struct Screen { char pad[0x24]; bool scaled; };
extern Screen* g_screen;                // 0x1942c18
struct Clock { char pad_0[0x30]; double now; };
inline double Now(); 
extern Clock* g_clock;                  // 0x126deec
inline double Now() { return g_clock->now; }
extern const float g_negOne;            // 0xf0df24
void Cursor_SetVisibleState(int v);     // 0x672210

struct Game {
    char pad_0[0x58];
    bool cursor;
    char pad_59[0x474 - 0x59];
    Size size;
    void DrawText(int, Vec2*, WString*, void*, int, float);   // 0x78d000
};
struct Sprite {
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);   // 0x78ad20
};
struct SubEntry { char pad[0x30]; };
struct Style { int d[4]; };
struct TabEntry {
    const wchar_t* name;
    char pad_4[0xc];
    Style style;            // +0x10
    int count;              // +0x20
    SubEntry* subs;
    float offset;
    char pad_2c[4];
};
extern TabEntry g_tabs[];               // 0x11062a0
struct Flags { bool b0, b1, b2, b3; int n; };

typedef std::vector<Sprite*> SpriteVec;

namespace sr {
struct HUDElement {
    char pad0[0xc];
    bool enabled;
    Vec2 scale;
    Game* game;
    char pad1c[0x2c - 0x1c];
    int a2c, a30;
    char pad34[0xb0 - 0x34];
    void vf10(int, int);                // 0x79d730
    void ComputeLayout(Vec2&);          // 0x79d120
};
struct HUDBinding : HUDElement {
    int tab;                // 0xb0
    int slot;               // 0xb4
    double timer;           // 0xb8
    bool c0, c1, c2, c3;
    float progress;
    double timer_c8;        // 0xc8
    char pad_d0[0xdc - 0xd0];
    Vec2 bgPos;             // 0xdc
    Vec2 titlePos;          // 0xe4
    SpriteVec background;   // 0xec
    Vec2 framePos;          // 0xfc
    SpriteVec frameOn;      // 0x104
    SpriteVec frameOff;     // 0x114
    Vec2 pos124;            // 0x124
    SpriteVec spr12c;       // 0x12c
    Vec2 pos13c;            // 0x13c
    SpriteVec spr144;       // 0x144
    char pad_154[0x180 - 0x154];
    Vec2 slotPos;           // 0x180
    void QueryHandleFlags(const SubEntry& e, Flags* out);                          // 0x910af0
    void DrawSlot(Vec2* pos, Ang a, bool selected, bool flag, SubEntry* e);  // 0x90f600
    void LayoutAndDraw();                                                    // 0x910c50
    void vf0F();
};

// FUNCTION: 00911a70
void HUDBinding::vf0F()
{
    HUDElement::vf10(0, 1);
    if (!enabled) return;
    if (game->cursor) Cursor_SetVisibleState(1);
    Vec2 origin;
    ComputeLayout(origin);
    if (!g_screen->scaled) {
        Size sz = game->size;
        origin.x = sz.x * 0.5 - (640.0 - origin.x);
        origin.y = sz.y * 0.5 - (360.0 - origin.y);
    }
    Vec2 factor = scale;
    timer_c8 = Now();
    Vec2 drawPos;
    Vec2 p(bgPos.x * factor.x, bgPos.y * factor.y);
    drawPos.x = p.x + origin.x;
    drawPos.y = p.y + origin.y;
    for (unsigned i = 0; i < background.size(); ++i)
        background[i]->Draw(drawPos, factor, game, 1, 1, g_negOne);
    if (g_tabs[tab].name) {
        Vec2 t(titlePos.x * factor.x, titlePos.y * factor.y);
        drawPos.x = t.x + origin.x;
        drawPos.y = t.y + origin.y;
        WString ws(g_tabs[tab].name);
        game->DrawText(0, &drawPos, &ws, &g_tabs[tab].style, 0, 1.0f);
    }
    Vec2 f = framePos * factor;
    drawPos.x = f.x + origin.x;
    drawPos.y = f.y + origin.y;
    if (slot == -1) {
        for (unsigned i = 0; i < frameOff.size(); ++i)
            frameOff[i]->Draw(drawPos, factor, game, a2c, a30, -1.0f);
    } else {
        for (unsigned i = 0; i < frameOn.size(); ++i)
            frameOn[i]->Draw(drawPos, factor, game, a2c, a30, -1.0f);
    }
    if (tab == 0) {
        Vec2 a = pos124 * factor;
        drawPos.x = a.x + origin.x;
        drawPos.y = a.y + origin.y;
        for (unsigned i = 0; i < spr12c.size(); ++i)
            spr12c[i]->Draw(drawPos, factor, game, a2c, a30, -1.0f);
        Vec2 b = pos13c * factor;
        drawPos.x = b.x + origin.x;
        drawPos.y = b.y + origin.y;
        for (unsigned i = 0; i < spr144.size(); ++i)
            spr144[i]->Draw(drawPos, factor, game, a2c, a30, -1.0f);
        Vec2 c(slotPos.x * factor.x, slotPos.y * factor.y);
        drawPos.x = c.x + origin.x;
        drawPos.y = c.y + origin.y;
        DrawSlot(&drawPos, Ang(0.0f), slot == 0, true, &g_tabs[0].subs[0]);
        DrawSlot(&drawPos, Ang(3.1415927f), slot == 1, true, &g_tabs[0].subs[1]);
    } else {
        float off = g_tabs[tab].offset;
        int count = g_tabs[tab].count;
        float step = double(6.2831853f) / (float)count;
        Vec2 c = slotPos * factor;
        drawPos.x = c.x + origin.x;
        drawPos.y = c.y + origin.y;
        for (int i = 0; i < count; i++) {
            Flags fl;
            const SubEntry& e = g_tabs[tab].subs[i];
            QueryHandleFlags(e, &fl);
            if (slot == i) {
                if (fl.b0) DrawSlot(&drawPos, Ang((float)i * step + off), true, true, &g_tabs[tab].subs[i]);
                else DrawSlot(&drawPos, Ang((float)i * step + off), true, false, &g_tabs[tab].subs[i]);
            } else {
                if (fl.b0) DrawSlot(&drawPos, Ang((float)i * step + off), false, true, &g_tabs[tab].subs[i]);
                else DrawSlot(&drawPos, Ang((float)i * step + off), false, false, &g_tabs[tab].subs[i]);
            }
        }
    }
    if (c1 || c2) LayoutAndDraw();
}
}
