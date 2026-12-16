// STATUS: 49.7% Stack offsets differ. The size temporary shifts the text-only branch, then icon and marker layout code diverges.
// The final loop and epilogue end at 0x910ae4, giving 5348 bytes (TSV 5322).
// The suggested name is misleading. This draws a sector of the HUD binding menu.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct WString {
    wchar_t* s;
    WString() : s(0) {}
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WString() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    bool IsBlank() const;
    WString& operator=(const WString&);
    WString& operator=(const wchar_t*);
};
void FormatWideStringAlloc(WString*, const wchar_t*, ...);

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float x, float y) : x(x), y(y) {}
    Vec2 operator+(const Vec2& v) const {
        Vec2 r;
        r.x = x + v.x;
        r.y = y + v.y;
        return r;
    }
};
struct Angle {
    float value;
    Angle(const Angle& a) : value(a.value) {}
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(float r, float g, float b, float a) : r(r), g(g), b(b), a(a) {}
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a;
        return *this;
    }
    static const Color& Red() {
        static Color red(1, 0, 0, 1);
        return red;
    }
};
struct HUD;
struct Sprite {
    void Draw(const Vec2&, const Vec2&, const Vec2&, const Vec2&, HUD*, float);
    void DrawTinted(const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color&, HUD*, float);
};
struct Layers {
    int allocator;
    Sprite** first;
    Sprite** last;
    Sprite** end;
    unsigned Count() const;
    unsigned size() const { return first ? last - first : 0; }
    Sprite* operator[](unsigned i) const { return first[i]; }
};
struct Item {
    char pad0[0x2c];
    bool active;
    int Count();
    const wchar_t* Name();
    float Progress();
};
struct Ability {
    char pad0[0x28];
    int state;
    float Progress();
    float Cost();
    const wchar_t* Name();
};
struct Body {
#define SLOTS4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOTS16(n) SLOTS4(n##A) SLOTS4(n##B) SLOTS4(n##C) SLOTS4(n##D)
    SLOTS16(v0) SLOTS16(v1) SLOTS16(v2) SLOTS16(v3)
    SLOTS16(v4) SLOTS16(v5) SLOTS16(v6) SLOTS16(v7) SLOTS4(v8)
#undef SLOTS16
#undef SLOTS4
    virtual float Available();
    Item* GetItem(int);
    Ability* GetAbility(int);
    int CountEntries(int);
};
struct BodyHandle { Body* Get(); };
struct Player { char pad0[0x11c]; BodyHandle body; };
struct PlayerHandle { Player* Get(); };
struct HUD {
    char pad0[0x460];
    PlayerHandle player;
    const Color& GetColor(int);
    Sprite* GetItemIcon(int);
    Sprite* GetAbilityIcon(int);
    Sprite* GetEntryIcon(int);
    void Measure(int, const WString&, Vec2&, float);
    void DrawText(int, const Vec2&, const WString&, const Color&, int, float);
};
struct Binding {
    int next;
    WString name;
    char pad8[0x20 - 8];
    int item, ability, entry;
};
namespace sr {
struct HUDBinding {
    char pad0[0x10];
    Vec2 scale;
    HUD* hud;
    char pad1c[0x178 - 0x1c];
    float width, height;
    Vec2 layout;
    float offset;
    Layers front, frontSelected, back, backSelected;
    int labelColor, emptyColor, filledColor;
    int normalColor, selectedColor, activeColor, disabledColor;
    float distance, selectedDistance;
    Vec2 normalSize, selectedSize;
    Vec2 margin, markerSize;
    float spacing, textOffset;
    Layers items, abilities, entries;
    char pad248[0x2a0 - 0x248];
    Color normalText, selectedMissing, normalMissing;
    void Rotate(float, float, Vec2&, Angle);
    void Collision_TestSweep(const Vec2&, Angle, bool, bool, const Binding*);
};

// FUNCTION: 0090f600
void HUDBinding::Collision_TestSweep(const Vec2& origin, Angle angle, bool selected, bool inFront, const Binding* binding)
{
    Layers* layers;
    if (selected)
        layers = inFront ? &frontSelected : &backSelected;
    else
        layers = inFront ? &front : &back;

    Vec2 a, b, c, d;
    Rotate(offset, -height * .5f, a, angle);
    a.x = origin.x + a.x;
    a.y = origin.y + a.y;
    Rotate(offset + width, -height * .5f, b, angle);
    b.x = origin.x + b.x;
    b.y = origin.y + b.y;
    Rotate(offset + width, height * .5f, c, angle);
    c.x = origin.x + c.x;
    c.y = origin.y + c.y;
    Rotate(offset, height * .5f, d, angle);
    d.x = origin.x + d.x;
    d.y = origin.y + d.y;
    struct Layout { Vec2 points[4], scale, ratio; } layout;
    layout.scale.x = scale.x;
    layout.scale.y = scale.y;

    if (binding) {
        bool active = false;
        float progress = 1;
        bool enabled = true;
        int nItems = 0;
        int nFilled = 0;
        int nEntries = 0;
        int nEmpty = 0;
        WString label;
        bool textOnly = false;
        Color color = Color::Red();
        Sprite* icon = 0;
        Player* player = hud->player.Get();
        if (!player)
            return;
        Body* body = player->body.Get();
        if (!body)
            return;
        if (!binding->name.IsBlank())
            label = binding->name;
        if (binding->item != -1) {
            Item* item = body->GetItem(binding->item);
            if (item) {
                active = item->active;
                nItems = item->Count();
                label = item->Name();
                progress = item->Progress();
                if (progress < 1)
                    enabled = false;
                if (selected) color = hud->GetColor(labelColor);
                else color = normalText;
            } else {
                if (selected) color = selectedMissing;
                else color = normalMissing;
                enabled = false;
            }
            icon = hud->GetItemIcon(binding->item);
        } else if (binding->ability != -1) {
            Ability* ability = body->GetAbility(binding->ability);
            if (ability) {
                int available = (int)body->Available();
                if ((ability->state >= 0 && ability->state <= 2) || ability->state == 4)
                    active = true;
                progress = ability->Progress();
                if (progress < 1)
                    enabled = false;
                nFilled = (int)ability->Cost();
                if (available < nFilled) {
                    nEmpty = nFilled - available;
                    nFilled = available;
                    enabled = false;
                }
                label = ability->Name();
                if (selected) color = hud->GetColor(labelColor);
                else color = normalText;
            } else {
                if (selected) color = selectedMissing;
                else color = normalMissing;
                enabled = false;
            }
            icon = hud->GetAbilityIcon(binding->ability);
        } else if (binding->entry != -1) {
            nEntries = body->CountEntries(binding->entry);
            if (nEntries) {
                FormatWideStringAlloc(&label, L"%s: %d", binding->name.s, nEntries);
                if (selected) color = hud->GetColor(labelColor);
                else color = normalText;
            } else {
                label = binding->name;
                if (selected) color = selectedMissing;
                else color = normalMissing;
                enabled = false;
            }
            icon = hud->GetEntryIcon(binding->entry);
        } else {
            color = hud->GetColor(labelColor);
            textOnly = true;
        }
        for (unsigned i = 0; i < layers->Count(); ++i)
            (*layers)[i]->Draw(a, b, c, d, hud, progress);

        Vec2 pos, size;
        if (textOnly) {
            if (!label.IsBlank()) {
                Rotate(width / 5.f + offset, 0, pos, angle);
                pos.x = origin.x + pos.x;
                pos.y = origin.y + pos.y;
                hud->Measure(0, label, size, 1);
                pos.y -= size.y * .5f;
                hud->DrawText(0, pos, label, color, pos.x < origin.x ? 1 : 0, 1);
            }
            return;
        }
        float radius;
        if (selected) {
            radius = selectedDistance;
            size = selectedSize;
            layout.ratio.x = normalSize.x != 0 ? selectedSize.x / normalSize.x : 1.f;
            layout.ratio.y = normalSize.y != 0 ? selectedSize.y / normalSize.y : 1.f;
        } else {
            radius = distance;
            size = normalSize;
            layout.ratio.x = layout.ratio.y = 1.f;
        }
        if (radius == 0)
            return;
        Vec2 center;
        Rotate(radius, 0, center, angle);
        center.x = origin.x + center.x;
        center.y = origin.y + center.y;
        pos.x = center.x - ((markerSize.x + margin.x) * layout.ratio.x + size.x) * .5f * layout.scale.x;
        double halfHeight = size.y * .5;
        pos.y = center.y - layout.scale.y * halfHeight;
        float top = pos.y;
        if (icon) {
            layout.points[0] = pos;
            layout.points[1] = Vec2(layout.scale.x * size.x + pos.x, pos.y);
            layout.points[2] = Vec2(layout.points[1].x, layout.scale.y * size.y + pos.y);
            layout.points[3] = Vec2(pos.x, layout.points[2].y);
            if (active)
                icon->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(activeColor), hud, 1);
            else if (enabled) {
                if (selected)
                    icon->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(selectedColor), hud, 1);
                else
                    icon->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(normalColor), hud, 1);
            } else
                icon->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(disabledColor), hud, 0);
        }
        pos.x += (margin.x * layout.ratio.x + size.x) * layout.scale.x;
        pos.y += (size.y - markerSize.y * layout.ratio.y + margin.y * layout.ratio.y) * layout.scale.y;
        layout.points[0].x = layout.points[3].x = pos.x;
        layout.points[1].x = layout.points[2].x = pos.x + markerSize.x * layout.ratio.x * layout.scale.x;
        for (int i = 0; i < nItems; ++i) {
            layout.points[0].y = layout.points[1].y = pos.y;
            layout.points[2].y = layout.points[3].y = pos.y + markerSize.y * layout.ratio.y * layout.scale.y;
            for (unsigned j = 0; j < items.size(); ++j)
                items[j]->Draw(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud, -1);
            pos.y -= (markerSize.y + spacing) * layout.ratio.y * layout.scale.y;
        }
        for (int i = 0; i < nFilled; ++i) {
            layout.points[0].y = layout.points[1].y = pos.y;
            layout.points[2].y = layout.points[3].y = pos.y + markerSize.y * layout.ratio.y * layout.scale.y;
            for (unsigned j = 0; j < abilities.size(); ++j)
                abilities[j]->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(filledColor), hud, -1);
            pos.y -= (markerSize.y + spacing) * layout.ratio.y * layout.scale.y;
        }
        for (int i = 0; i < nEntries; ++i) {
            layout.points[0].y = layout.points[1].y = pos.y;
            layout.points[2].y = layout.points[3].y = pos.y + markerSize.y * layout.ratio.y * layout.scale.y;
            for (unsigned j = 0; j < entries.size(); ++j)
                entries[j]->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(filledColor), hud, -1);
            pos.y -= (markerSize.y + spacing) * layout.ratio.y * layout.scale.y;
        }
        for (int i = 0; i < nEmpty; ++i) {
            layout.points[0].y = layout.points[1].y = pos.y;
            layout.points[2].y = layout.points[3].y = pos.y + markerSize.y * layout.ratio.y * layout.scale.y;
            for (unsigned j = 0; j < abilities.size(); ++j)
                abilities[j]->DrawTinted(layout.points[0], layout.points[1], layout.points[2], layout.points[3], hud->GetColor(emptyColor), hud, -1);
            pos.y -= (markerSize.y + spacing) * layout.ratio.y * layout.scale.y;
        }
        if (!label.IsBlank()) {
            if (center.x < origin.x)
                pos.x = center.x - (textOffset - ((markerSize.x + margin.x) * layout.ratio.x + size.x) * .5f) * layout.scale.x;
            else
                pos.x = center.x + (((markerSize.x + margin.x) * layout.ratio.x + size.x) * .5f + textOffset) * layout.scale.y;
            if (center.y < origin.y)
                pos.y = top;
            else {
                hud->Measure(0, label, size, 1);
                pos.y = center.y + (halfHeight - size.y) * layout.scale.y;
            }
            hud->DrawText(0, pos, label, color, pos.x < origin.x ? 1 : 0, 1);
        }
    } else {
        for (unsigned i = 0; i < layers->Count(); ++i)
            (*layers)[i]->Draw(a, b, c, d, hud, 1);
    }
}
}
