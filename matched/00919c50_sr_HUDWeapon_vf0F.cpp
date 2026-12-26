// STATUS: MATCH
// DOES: [HUD] Draws the weapon panel: frame, weapon icon and the ammo text, which turns to the empty colour or pulses when ammo is low.
// NAME: sr::HUDWeapon::vf0F
// Stack slots: union u (key/icon) shares its slot with `text` only when Map::Find has a visible body that does not leak &key,
// and `text` lives in its own block. The dead `Col d` block and the dead Pad line only fix SSE operand order (found by search).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
__forceinline float Pad(float a) { float q = a; return q; }
#define _SECURE_SCL 0
#include <vector>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_Heap;
struct WString {
    wchar_t* s;
    WString() : s(0) {}
    ~WString() {
        if (s && !InterlockedDecrement((long*)s - 1))
            Mem_FreeOrRelease((long*)s - 1, g_Heap);
    }
};
void FormatWideStringAlloc(WString*, const wchar_t*, ...); // 0x412400

struct Props { char pad[0x368]; int threshold; };
struct PropsRef { Props* Get(); };                 // 0x77d080
struct Item {
    char pad[0x1c];
    PropsRef props;
    int Type();                                    // 0x88e380
    bool ShowCount();                              // 0x88d6d0
    int Total();                                   // 0x890d70
    int Count();                                   // 0x890cb0
    int Available();                               // 0x890c50
    bool Busy();                                   // 0x888770
};
struct Slot { Item* Get(); };                      // 0x71eb40
struct Prop {
    Slot* Current();                               // 0x93f060
    bool IsSpecial();                              // 0x93f050
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_Clock;
struct PHandle { unsigned h; Prop* Resolve(); };   // 0x71ea70
struct Owner { char pad_0[0x11c]; PHandle h11c; };
struct OHandle { unsigned h; Owner* Lookup(); };   // 0x6f7fd0

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct __declspec(align(16)) Col {
    float r, g, b, a;
    Col() {}
    Col(const Col& v) : r(v.r), g(v.g), b(v.b), a(v.a) {}
    Col& operator=(const Col& v) { r = v.r; g = v.g; b = v.b; a = v.a; return *this; }
};
struct Game {
    char pad_0[0x460];
    OHandle h460;
    const Col& GetColor(int);   // 0x78bd60
    void Measure(int, const WString&, Vec2&, float);             // 0x78ce90
    void Draw(int, const Vec2&, const WString&, const Col&, int, float); // 0x78d000
};
struct Sprite {
    char pad_0[0x48];
    int color;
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
struct Group { Vec2 size; std::vector<Sprite*> sprites; };
struct Icon { int group; std::vector<Sprite*> sprites; };
struct MapBase {
    struct Node { Node* l; Node* parent; Node* r; int key; void* value; };
    int alloc;
    Node* head;
    int count;
    int fields[2];
    struct Lookup {
        MapBase* owner;
        Node* node;
        Node* end;
        bool IsEnd() const { return !owner || node == owner->head; }
    };
};
template<class V> struct Map : MapBase {
    // stand-in body (the real ones, 0x919780 / 0x919740, call a separate tree search)
    __declspec(noinline) Lookup& Find(Lookup& out, const int& key) {
        Node* n = head->parent; Node* r = head;
        while (*((char*)n + 0x15) == 0) { if (n->key < key) n = n->r; else { r = n; n = n->l; } }
        if (r == head || key < r->key) r = head;
        out.owner = this; out.node = r; return out;
    }
};
struct HUDWeapon : HUDElement {
    Vec2 framePos, iconPos, textPos;
    int colorIndex;
    double start;
    Col tintA, tintB, empty;
    float period;
    std::vector<Sprite*> frame;
    Map<Group> groups;
    Map<Icon> icons;
    void vf0F();
};

// FUNCTION: 00919c50
void HUDWeapon::vf0F()
{
    HUDElement::vf0F(); { float q = Pad(Pad(scale.x * framePos.x)); }
    if (!enabled) return;
    Owner* owner = game->h460.Lookup();
    if (!owner) return;
    Prop* player = owner->h11c.Resolve();
    if (!player) return;
    Slot* slot = player->Current();
    if (!slot) return;
    Item* item = slot->Get();
    if (!item) return;
    Props* props = item->props.Get();

    Vec2 factor = scale;
    Vec2 origin;
    ComputeLayout(origin);
    Vec2 pos;
    pos.x = framePos.x + origin.x;
    pos.y = framePos.y + origin.y;
    for (unsigned i = 0; i < frame.size(); ++i)
        frame[i]->Draw(pos, factor, game, 1, 1, g_negOne);
    union { int key; Icon* icon; } u;
    u.key = item->Type();
    MapBase::Lookup it;
    const MapBase::Lookup& iconIt = icons.Find(it, u.key);
    if (iconIt.IsEnd()) return;
    u.icon = (Icon*)iconIt.node->value;
#define icon u.icon
    const MapBase::Lookup& groupIt = groups.Find(it, icon->group);
    if (groupIt.IsEnd()) return;
    Group* group = (Group*)groupIt.node->value;

    Vec2 delta = iconPos * factor;
    pos.x = delta.x + origin.x;
    pos.y = delta.y + origin.y;
    pos.x -= group->size.x * factor.x;
    for (unsigned j = 0; j < group->sprites.size(); ++j)
        group->sprites[j]->Draw(pos, factor, game, 1, 1, g_negOne);
    for (unsigned k = 0; k < icon->sprites.size(); ++k)
        icon->sprites[k]->Draw(pos, factor, game, 1, 1, g_negOne);
#undef icon
    if (!item->ShowCount()) return;
    {
    WString text;
    Col color = game->GetColor(colorIndex);
    FormatWideStringAlloc(&text, L"%d/%d", item->Count(), item->Total());
    {
        Vec2 size;
        game->Measure(0, text, size, 1.0f);
    { Col d; (void)d; }
        Vec2 off = factor * textPos;
        pos.x += off.x;
        pos.y += off.y;
        pos.y += (group->size.y - size.y) * factor.y;
    }
    if (!item->Available() && !item->Busy() && !player->IsSpecial()) {
        color = empty;
        start = -1.0;
    } else if (item->Count() <= props->threshold && !item->Busy() && !player->IsSpecial()) {
        if (start < 0.0) start = g_Clock->now;
        double dt = g_Clock->now - start;
        if (dt > period) {
            dt -= period;
            start += period;
        }
        double t = dt / period * 2.0;
        if (t > 1.0) t = 2.0 - t;
        float b = (float)t, a = 1.0f - b;
        color.r = tintA.r*a + tintB.r*b;
        color.g = tintA.g*a + tintB.g*b;
        color.b = tintA.b*a + tintB.b*b;
        color.a = tintA.a*a + tintB.a*b;
    } else start = -1.0;
    game->Draw(5, pos, text, color, 0, 1.0f);
    }
}
}
