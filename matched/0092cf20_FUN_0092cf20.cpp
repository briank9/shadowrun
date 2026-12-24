// STATUS: MATCH
// DOES: [HUD] Draws the magic page of the buy screen: title, money and button texts, up to eight rows with name and price in colours for owned, too expensive or locked, and icon, description and value marks of the selected magic.
// NAME: sr::HUDBuy::DrawMagicPage
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern void* g_heap;                                               // 011e86d8
extern const float g_negOne;                                       // 00f0df24
extern bool g_suppressItem4Fallback;                                         // 01268cf8

struct WS {
    const wchar_t* data;
    void Assign(const wchar_t*);                                   // 00467320
    void Set(const wchar_t*);                                      // 00467860
    WS() : data(0) {}
    __forceinline WS(const wchar_t* s) { Assign(s); }
    WS(const WS& s) : data(s.data) { Retain(); }
    long* Count() const { return (long*)data - 1; }
    __forceinline void Retain() { if (data) InterlockedIncrement(Count()); }
    static __forceinline void Free(long* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline void Release() {
        if (data && InterlockedDecrement(Count()) == 0)
            Free(Count());
    }
    __forceinline WS& operator=(const WS& s) {
        Release();
        data = s.data;
        Retain();
        return *this;
    }
    __forceinline ~WS() { Release(); }
};
void __cdecl FormatWideStringAlloc(WS*, const wchar_t*, ...);      // 00412400
struct Value {
    char pad[0x2c];
    Value();                                                       // 00586510
    ~Value();                                                      // 005865e0
    void Set(float);                                               // 00585950
    void Set(const WS&);                                           // 00585fa0
};
template<class T> struct Vector {
    int allocator;
    T *first, *last, *end;
    unsigned Size() const { return !first ? 0 : unsigned(last - first); }
    T& operator[](int n) { return first[n]; }
    struct It { T* p; It() {} It(T* q) : p(q) {} It operator+(int n) const { It t = *this; t.p += n; return t; } };
    void Append(const T&);                                         // 005a7fd0
    void Insert(It, unsigned, const T&);                           // 00924c50
    struct Cursor { T* p; Cursor() {} };
    Cursor Erase(It, It);                                          // 009245f0
    It Begin() { return It(first); }
    It End() { return It(last); }
    __forceinline void Resize(unsigned count, T value) {
        if (Size() < count)
            Insert(End(), count - Size(), value);
        else if (count < Size())
            Erase(Begin() + count, End());
    }
    __forceinline void Resize(unsigned count) { Resize(count, T()); }
};
struct Arguments : Vector<Value> {
    Arguments() { first = 0; last = 0; end = 0; }
    __forceinline ~Arguments() {
        if (first) {
            Value* limit = last;
            for (Value* v = first; v != limit; ++v) v->~Value();
            Mem_FreeOrRelease(first, g_heap);
        }
        first = 0; last = 0; end = 0;
    }
};
WS Text_ExpandTimeTokens(const WS&, Arguments*, void*);            // 00588f90

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    float GX() const { return x; }
    float GY() const { return y; }
    template<class P> void Set(const Vec2& a, const P& c) { x = a.x + c.X(); y = a.y + c.Y(); }
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct Pair {
    float x, y;
    void Scale(float sx, float sy) { x *= sx; y *= sy; }
    float X() const { return x; }
    float Y() const { return y; }
};
struct Rect {
    float x, y, right, bottom;
    Rect() { x = y = right = bottom = 0; }
    Rect(float a, float b, float c, float d) : x(a), y(b), right(c), bottom(d) {}
};
struct Color { float r,g,b,a; };
struct Label {
    unsigned value;
    const wchar_t* Text();                                        // 004ea990
};
struct Sprite;
struct Game {
    char pad[0xec];
    Label locked, empty;
    char padf4[0x108-0xf4];
    Label balance;
    char pad10c[0x124-0x10c];
    Label title, previous, next, item, selection;
    char pad138[0x1a0-0x138];
    Label ownedPrice;
    const Color& GetColor(int);                                    // 0078bd60
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 0078bb50
    void DrawText(int, const Vec2&, const WS&, const Color&, int, float); // 0078d000
    Sprite* Lookup(int);                                           // 00790b40
};
struct Sprite {
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);   // 0078ad20
};
struct Sprites {
    int allocator;
    Sprite **first, **last, **end;
    int pad[2];
    struct Iterator {
        Sprites* owner;
        Sprite **node, **end;
        Iterator() : node(0), end(0) {}
        bool Valid() const { return node != end; }
        Sprite** Get() const { return node; }
        void Next() { ++node; }
        Iterator& operator++() { ++node; return *this; }
        void operator=(const Iterator& rhs) {
            owner = rhs.owner;
            if (owner) {
                node = rhs.node;
                end = owner->last;
            }
        }
        __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game, const int& h, const int& v) {
            while (node != end) {
                (*node)->Draw(pos, scale, game, h, v, g_negOne);
                ++node;
            }
        }
    };
    __declspec(noalias) Iterator Begin();                                              // 0091de90
    __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game) {
        Iterator i = Begin();
        while (i.node != i.end) { (*i.node)->Draw(pos, scale, game, 1, 1, g_negOne); ++i.node; }
    }
};
struct Player {
    char pad[0x440];
    unsigned value;
    bool protectedValue;
    int unused, a, b;
    unsigned mask;
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return (~value & mask) | (~mask & value);
    }
    bool Has(int);                                                // 0077d060
};
struct Labels {
    char pad[0x70];
    Label name;
    char pad74[0x98-0x74];
    Label price;
    char pad9c[8];
    Label first, second, third;
};
struct Item {
    WS name;
    int id;
    char pad[0x1c-8];
    int price;
    unsigned handle;
    int first;
    float second;
    int third;
    const wchar_t* description;
    char flag;
    bool locked;
};
struct Slot {
    void* object;
    unsigned check;
};
extern Slot g_handles[];                                          // 011e8cf0
struct TextStyle {
    Vec2 offset;
    int color, font;
};

namespace sr {
struct HUDBuy {
    char pad0[0x10];
    Vec2 factor;
    Game* game;
    char pad1c[0xb0-0x1c];
    bool nextActive, prevActive;
    char padb2[0xdc-0xb2];
    const wchar_t* fallback;
    int selected;
    char pade4[0x150-0xe4];
    Vector<Rect> bounds;
    char pad160[0x19c-0x160];
    Vector<Item> items;
    char pad1ac[0x1fc-0x1ac];
    int normal, highlight, disabled, ownedHighlight, owned;
    char pad210[0x404-0x210];
    int rowFont;
    char pad408[0x4a8-0x408];
    Vec2 offset;
    int horizontal, vertical;
    Sprites background;
    TextStyle balance, title, previous, next, item, selection;
    char pad530[0x550-0x530];
    int headerFont, headerColor, pad558;
    Vec2 headerName, headerPrice, pad56c, listStart, step, nameOffset, priceOffset, detailOffset;
    Sprites details;
    int detailColor, detailFont;
    Vec2 iconOffset, description, firstText, secondText, thirdText;
    char pad5e4[0x5f0-0x5e4];
    Vec2 iconStep, pad5f8, row1, row2, row3, pad618;
    Sprites icons, otherIcons, inactive, active, purchased, selectedPurchased;
    Vec2 hitOffset, hitExtent;
    void FUN_0092cf20(Vec2, Labels*, Player*, int, int);
};

// FUNCTION: 0092cf20
void HUDBuy::FUN_0092cf20(Vec2 at, Labels* labels, Player* player, int, int) {
    Pair ofs;
    int count = items.Size();
    if (selected < 0) selected = count - 1;
    if (selected >= count) selected = 0;
    Vec2 scale;
    scale = factor;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin += at;
    Sprites::Iterator cursor;
    cursor = background.Begin();
    {
        Sprites::Iterator& c = cursor;
        while (c.node != c.end) {
            (*c.node)->Draw(origin, scale, game, horizontal, vertical, -1.0f);
            ++c.node;
        }
    }
    {
        WS text;
        Vec2 pos;
        ofs = (const Pair&)balance.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        Arguments args;
        args.Append(Value());
        args[0].Set(float(player->Balance()));
        text = Text_ExpandTimeTokens(game->balance.Text(), &args, 0);
        {
            const Color& c = game->GetColor(balance.color);
            game->DrawText(balance.font, pos, text, c, 1, 1);
        }
        {
            Arguments args;
            args.Append(Value());
            const Item& chosen = items[selected];
            args[0].Set(chosen.name);
            ofs = (const Pair&)selection.offset;
            ofs.Scale(scale.x, scale.y);
            pos.x = origin.x + ofs.X();
            pos.y = origin.y + ofs.Y();
            WS value = Text_ExpandTimeTokens(game->selection.Text(), &args, 0);
            const Color& c = game->GetColor(selection.color);
            game->DrawText(selection.font, pos, value, c, 2, 1);
        }
        ofs = (const Pair&)item.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        {
            WS label = game->item.Text();
            const Color& c = game->GetColor(item.color);
            game->DrawText(item.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)title.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        {
            WS label = game->title.Text();
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)previous.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        if (prevActive) {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        } else {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)next.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        if (nextActive) {
            WS label = game->next.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(next.font, pos, label, c, 1, 1);
        } else {
            WS label = game->next.Text();
            const Color& c = game->GetColor(next.color);
            game->DrawText(next.font, pos, label, c, 1, 1);
        }
    }
    Vec2 row;
    ofs = (const Pair&)listStart;
    ofs.Scale(scale.x, scale.y);
    row.Set(origin, ofs);
    bounds.Resize(8);
    for (int i = -1; i < 8; ++i) {
        if (i == -1) {
            Vec2 left;
            ofs = (const Pair&)headerName;
            ofs.Scale(scale.x, scale.y);
            left.x = row.GX() + ofs.X();
            left.y = row.GY() + ofs.Y();
            Vec2 right;
            ofs = (const Pair&)headerPrice;
            ofs.Scale(scale.x, scale.y);
            right.x = row.GX() + ofs.X();
            right.y = row.GY() + ofs.Y();
            {
                WS label = labels->name.Text();
                const Color& c = game->GetColor(headerColor);
                game->DrawText(headerFont, left, label, c, 0, 1);
            }
            {
                WS label = labels->price.Text();
                const Color& c = game->GetColor(headerColor);
                game->DrawText(headerFont, right, label, c, 1, 1);
            }
        } else {
            if (i == selected) {
                bool unavailable = false;
                if (player->Balance() < items[i].price || items[i].locked)
                    unavailable = true;
                if (player->Has(items[i].id))
                    selectedPurchased.Draw(row, scale, game);
                else if (unavailable)
                    inactive.Draw(row, scale, game);
                else
                    active.Draw(row, scale, game);
            } else if (i < int(items.Size()) && player->Has(items[i].id)) {
                purchased.Draw(row, scale, game);
            }
            if (i < int(items.Size())) {
                int color;
                bool has = false;
                if (player->Has(items[i].id)) {
                    color = i == selected ? ownedHighlight : owned;
                    has = true;
                } else if (player->Balance() < items[i].price || items[i].locked) {
                    color = disabled;
                } else {
                    color = i == selected ? highlight : normal;
                }
                WS cost;
                WS name;
                Vec2 left;
                ofs = (const Pair&)nameOffset;
                ofs.Scale(scale.x, scale.y);
                left.x = row.GX() + ofs.X();
                left.y = row.GY() + ofs.Y();
                Vec2 right;
                ofs = (const Pair&)priceOffset;
                ofs.Scale(scale.x, scale.y);
                right.x = row.GX() + ofs.X();
                right.y = row.GY() + ofs.Y();
                name = items[i].name;
                if (items[i].locked)
                    cost.Set(game->locked.Text());
                else if (has)
                    FormatWideStringAlloc(&cost, game->ownedPrice.Text(), items[i].price);
                else
                    FormatWideStringAlloc(&cost, L"$%d", items[i].price);
                {
                    const Color& c = game->GetColor(color);
                    game->DrawText(rowFont, left, name, c, 0, 1);
                }
                {
                    const Color& c = game->GetColor(color);
                    game->DrawText(rowFont, right, cost, c, 1, 1);
                }
                float x = left.x + hitOffset.x * scale.x;
                float y = left.y + hitOffset.y * scale.y;
                bounds[i] = Rect(x, y, x + hitExtent.x * scale.x, y + hitExtent.y * scale.y);
            }
        }
        ofs = (const Pair&)step;
        ofs.Scale(scale.x, scale.y);
        row.Set(row, ofs);
    }
    const Item& entryItem = items[selected];
    const volatile Slot* entry = &g_handles[entryItem.handle & 0xffff];
    void* object = entry->object;
    unsigned tag = entry->check;
    unsigned check = entryItem.handle;
    volatile Slot slot;
    slot.object = object;
    slot.check = tag;
    unsigned __int64 stored = slot.check;
    unsigned __int64 expected = check;
    if (stored != expected || !((Slot&)slot).object) return;
    Vec2 detail;
    ofs = (const Pair&)detailOffset;
    ofs.Scale(scale.x, scale.y);
    detail.x = origin.x + ofs.X();
    detail.y = origin.y + ofs.Y();
    cursor = details.Begin();
    cursor.Draw(detail, scale, game, 1, 1);
    Vec2 icon;
    ofs = (const Pair&)iconOffset;
    ofs.Scale(scale.x, scale.y);
    icon.x = detail.x + ofs.X();
    icon.y = detail.y + ofs.Y();
    Sprite* sprite = game->Lookup(items[selected].id);
    if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
    Vec2 desc;
    ofs = (const Pair&)description;
    ofs.Scale(scale.x, scale.y);
    desc.x = detail.x + ofs.X();
    desc.y = detail.y + ofs.Y();
    Vec2 first;
    ofs = (const Pair&)firstText;
    ofs.Scale(scale.x, scale.y);
    first.x = detail.x + ofs.X();
    first.y = detail.y + ofs.Y();
    Vec2 second;
    ofs = (const Pair&)secondText;
    ofs.Scale(scale.x, scale.y);
    second.x = detail.x + ofs.X();
    second.y = detail.y + ofs.Y();
    Vec2 third;
    ofs = (const Pair&)thirdText;
    ofs.Scale(scale.x, scale.y);
    third.x = detail.x + ofs.X();
    third.y = detail.y + ofs.Y();
    if (items[selected].id == 4) {
        if (!g_suppressItem4Fallback) {
            WS label = fallback;
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, desc, label, c, 0, 1);
        }
    } else {
        WS label = items[selected].description;
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, desc, label, c, 0, 1);
    }
    if (items[selected].second != 0) {
        WS label = labels->second.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, second, label, c, 0, 1);
    } else if (items[selected].first) {
        WS label = labels->first.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, first, label, c, 0, 1);
    }
    {
        WS label = labels->third.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, third, label, c, 0, 1);
    }
    for (int k = 1; k < 4; ++k) {
        bool standard = true;
        Vec2 pos;
        int value = 0;
        switch (k) {
        case 1: {
                const Item& it = items[selected];
                if (it.first < 1) continue;
                ofs = (const Pair&)row1;
                ofs.Scale(scale.x, scale.y);
                pos.x = detail.x + ofs.X();
                pos.y = detail.y + ofs.Y();
                value = it.first;
                break;
            }
        case 2: {
                const Item& it = items[selected];
                if (it.second < 1) continue;
                ofs = (const Pair&)row2;
                ofs.Scale(scale.x, scale.y);
                pos.x = detail.x + ofs.X();
                pos.y = detail.y + ofs.Y();
                value = int(it.second);
                break;
            }
        case 3: {
                ofs = (const Pair&)row3;
                ofs.Scale(scale.x, scale.y);
                pos.x = detail.x + ofs.X();
                pos.y = detail.y + ofs.Y();
                const Item& it = items[selected];
                value = it.third;
                standard = false;
                break;
            }
        }
        if (value) {
            for (int j = 0; j < value; ++j) {
                if (standard) {
                    cursor = icons.Begin();
                    cursor.Draw(pos, scale, game, 1, 1);
                } else {
                    cursor = otherIcons.Begin();
                    cursor.Draw(pos, scale, game, 1, 1);
                }
                ofs = (const Pair&)iconStep;
                ofs.Scale(scale.x, scale.y);
                pos.x = pos.x + ofs.X();
                pos.y = pos.y + ofs.Y();
            }
        } else {
            WS label = game->empty.Text();
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, pos, label, c, 0, 1);
        }
    }
}
}
