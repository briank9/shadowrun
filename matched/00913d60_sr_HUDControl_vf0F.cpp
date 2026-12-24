// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Draws one of the three quick slots: icon and name of the magic, tech or item in it, a bar for how far it has recharged, its essence cost as a row of marks with the missing ones in another colour, or the number of items left; changes place while the selection wheel is open.
// NAME: sr::HUDControl::Draw
#define _SECURE_SCL 0
#include <vector>
// Ends at 0091494b, followed by two four-entry jump tables through 0091496b.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct String {
    wchar_t* text;
    String() : text(0) {}
    String& operator=(const wchar_t*);
    bool Blank();
    ~String() {
        if (text && !InterlockedDecrement((long*)text - 1))
            Mem_FreeOrRelease((long*)text - 1, g_heap);
    }
};
struct Pair { float x,y; };
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2& operator=(const Vec2& v) { x=v.x; y=v.y; return *this; }
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
};
struct Color {
    float r, g, b, a;
    Color(float c) : r(c), g(c), b(c), a(c) {}
};
inline const Color& White() { static Color white(1.0f); return white; }
struct Game;
struct Sprite {
    void Draw(const Vec2&, const Vec2&, const Color&, int, int, Game*, float); // 00789fc0
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);              // 0078ad20
    void Quad(const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color&, Game*, float); // 00789d50
};
struct Timer {
    char pad[0x2c];
    bool active;
    float Ratio();                   // 00880a10
    int Value();                     // 00880dc0
    const wchar_t* Label();          // 008809b0
};
struct Prop {
    char pad[0x28];
    int state;
    float Fraction();                // 0087cdd0
    float Value();                   // 0087d020
    const wchar_t* Label();          // 0087cd20
};
struct Player {
    void** vt;
    float Count() { return ((float (__thiscall*)(Player*))vt[0x210/4])(this); }
    Timer* FindTimer(int);           // 007d5e30
    Prop* FindProp(int);             // 007d5fb0
    int CountSlots(int);            // 00940f80
    const wchar_t* FindLabel(int);   // 00940e80
};
struct PHandle { unsigned h; Player* Resolve(); };
struct ControlIds { int timer, prop, slot, other; };
struct Owner {
    char pad[0x11c];
    PHandle player;
    char pad120[0x338 - 0x120];
    ControlIds ids[3];
};
struct OHandle { unsigned h; Owner* Lookup(); };
struct Game {
    char pad[0x460];
    OHandle owner;
    bool IsShowing();                // 0078cd70
    bool IsHeld();                   // 0078e570
    Sprite* TimerIcon(int);          // 00790980
    Sprite* PropIcon(int);           // 007909c0
    Sprite* SlotIcon(int);           // 00790a00
    const Color& GetColor(int);      // 0078bd60
    void DrawBar(const Vec2&, const Vec2&, const Color&); // 0078bf50
    void DrawLabel(int, const Vec2&, const String&, const Color&, int, float); // 0078d000
};
struct Clock { char pad[0x30]; double time; double GetTime() const { return time; } };
extern Clock* g_clock;
extern const float g_negOne;


struct Entry {
    Pair closed, open;
    bool hide, label, gauge;
    char pad13[0x34 - 0x13];
    std::vector<Sprite*> sprites;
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
struct HUDControl : HUDElement {
    int control;
    float onTime, offTime;
    int font;
    char padc0[0x10];
    int barColor, missingColor, countColor, readyColor, activeColor, emptyColor;
    Vec2 barOffset, barSize, iconOffset, iconSize, rowOffset, rowSize;
    float spacing;
    char pad11c[0x10];
    std::vector<Sprite*> timers, props, slots;
    std::vector<Entry> entries;
    int state;
    double previous;
    float remaining;
    void vf0F();
};

// FUNCTION: 00913d60
void HUDControl::vf0F()
{
    HUDElement::vf0F();
    if (!enabled || control == 3) return;
    Owner* owner = game->owner.Lookup();
    if (!owner) return;
    Player* player = owner->player.Resolve();
    if (!player) return;

    Vec2 factor = scale;
    Vec2 origin;
    ComputeLayout(origin);
    float dt = previous == 0.0 ? 0.0f : (float)(g_clock->GetTime() - previous);
    previous = g_clock->time;
    if (remaining > 0.0f) {
        remaining -= dt;
        remaining = remaining < 0.0f ? 0.0f : remaining;
    }
    switch (state) {
    case 0:
        if (game->IsShowing() || game->IsHeld()) {
            remaining = onTime;
            state = 2;
        }
        break;
    case 2:
        if (!game->IsShowing() && !game->IsHeld()) {
            state = 0;
            remaining = offTime;
        }
        break;
    case 1:
        if (!game->IsShowing() && !game->IsHeld()) {
            if (remaining == 0.0f) state = 0;
        } else state = 3;
        break;
    case 3:
        if (!game->IsShowing() && !game->IsHeld())
            state = 1;
        else if (remaining == 0.0f)
            state = 2;
        break;
    }
    for (unsigned k = 0; k < entries.size(); ++k) {
        Entry& e = entries[k];
        Pair offset;
        switch (state) {
        case 0:
            if (e.hide) continue;
            offset = e.closed;
            break;
        case 2:
            offset = e.open;
            break;
        case 1:
        case 3:
            return;
        }
        { float& ox = offset.x; ox *= factor.x; }
        offset.y *= factor.y;
        Vec2 pos;
        pos.x = origin.x + offset.x;
        pos.y = origin.y + offset.y;
        for (unsigned i = 0; i < e.sprites.size(); ++i)
            e.sprites[i]->Draw(pos, factor, game, 1, 1, g_negOne);
        if (e.gauge) {
            Vec2 base = pos;
            bool active = false;
            float ratio = 0.0f;
            bool ready = true;
            int nTimer = 0, nProp = 0, nSlot = 0, nMissing = 0;
            Sprite* icon = 0;
            int timerId = owner->ids[control].timer;
            Timer* t = player->FindTimer(timerId);
            int propId = owner->ids[control].prop;
            Prop* p = player->FindProp(propId);
            int slotId = owner->ids[control].slot;
            if (t) {
                active = t->active;
                ratio = t->Ratio();
                if (ratio < 1.0f) ready = false;
                nTimer = t->Value();
                icon = game->TimerIcon(timerId);
            } else if (p) {
                int count = (int)player->Count();
                if (p->state >= 0 && (p->state <= 2 || p->state == 4)) active = true;
                ratio = p->Fraction();
                if (ratio < 1.0f) ready = false;
                nProp = (int)p->Value();
                if (count < nProp) {
                    nMissing = nProp - count;
                    nProp = count;
                    ready = false;
                }
                icon = game->PropIcon(propId);
            } else if (slotId != -1) {
                ratio = 1.0f;
                nSlot = player->CountSlots(slotId);
                if (!nSlot) ready = false;
                icon = game->SlotIcon(slotId);
            }
            Vec2 size;
            size.x = barSize.x * factor.x;
            size.y = barSize.y * ratio * factor.y;
            Vec2 barDelta;
            barDelta.x = barOffset.x * factor.x;
            barDelta.y = barOffset.y * factor.y;
            pos.x = base.x + barDelta.x;
            pos.y = base.y + barDelta.y;
            pos.y += (1.0f - ratio) * barSize.y * factor.y;
            game->DrawBar(pos, size, game->GetColor(barColor));
            if (icon) {
                struct Corners { Vec2 a,b,c,d; } corners;
                Vec2& a = corners.a; Vec2& b = corners.b;
                Vec2& c = corners.c; Vec2& d = corners.d;
                offset.x = iconOffset.x * factor.x;
                offset.y = iconOffset.y * factor.y;
                a.x = base.x + offset.x;
                a.y = base.y + offset.y;
                b.x = a.x + iconSize.x * factor.x;
                b.y = a.y;
                c.x = b.x;
                c.y = a.y + iconSize.y * factor.y;
                d.x = a.x;
                d.y = c.y;
                if (active) {
                    const Color& color = game->GetColor(activeColor);
                    icon->Quad(a, b, c, d, color, game, 1.0f);
                } else if (ready) {
                    const Color& color = game->GetColor(readyColor);
                    icon->Quad(a, b, c, d, color, game, 1.0f);
                } else {
                    const Color& color = game->GetColor(emptyColor);
                    icon->Quad(a, b, c, d, color, game, 0.0f);
                }
            }
            offset.x = rowOffset.x * factor.x;
            offset.y = rowOffset.y * factor.y;
            pos.x = base.x + offset.x;
            pos.y = base.y + offset.y;
            pos.y += (spacing + rowSize.y) * 3.0f * factor.y;
            for (int n = 0; n < nTimer; ++n) {
                for (unsigned i = 0; i < timers.size(); ++i)
                    timers[i]->Draw(pos, factor, game, 1, 1, g_negOne);
                pos.y -= (spacing + rowSize.y) * factor.y;
            }
            for (int n = 0; n < nProp; ++n) {
                for (unsigned i = 0; i < props.size(); ++i) {
                    const Color& color = game->GetColor(countColor);
                    props[i]->Draw(pos, factor, color, 1, 1, game, g_negOne);
                }
                pos.y -= (spacing + rowSize.y) * factor.y;
            }
            for (int n = 0; n < nSlot; ++n) {
                for (unsigned i = 0; i < slots.size(); ++i) {
                    const Color& color = game->GetColor(countColor);
                    slots[i]->Draw(pos, factor, color, 1, 1, game, g_negOne);
                }
                pos.y -= (spacing + rowSize.y) * factor.y;
            }
            for (int n = 0; n < nMissing; ++n) {
                for (unsigned i = 0; i < props.size(); ++i) {
                    const Color& color = game->GetColor(missingColor);
                    props[i]->Draw(pos, factor, color, 1, 1, game, g_negOne);
                }
                pos.y -= (spacing + rowSize.y) * factor.y;
            }
        }
        if (e.label) {
            int timerId = owner->ids[control].timer;
            Timer* t = player->FindTimer(timerId);
            int propId = owner->ids[control].prop;
            Prop* p = player->FindProp(propId);
            int slotId = owner->ids[control].slot;
            String text;
            if (t)
                text = t->Label();
            else if (p)
                text = p->Label();
            else if (slotId != -1) {
                const wchar_t* name = player->FindLabel(slotId);
                if (name) text = name;
            }
            if (!text.Blank())
                game->DrawLabel(0, pos, text, White(), font, 1.0f);
        }
    }
}
}
