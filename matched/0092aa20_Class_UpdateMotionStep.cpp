// STATUS: MATCH
// DOES: [HUD] Draws the buy menu: title and money texts, item rows with prices and owned state, and the rating icons of the selected item.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern void* g_heap;                                               // 011e86d8

struct Label;
struct WS {
    const wchar_t* data;
    void Assign(const wchar_t*);                                   // 00467320
    void Set(const wchar_t*);                                      // 00467860
    WS() : data(0) {}
    __forceinline WS(const wchar_t* s) { Assign(s); }
    WS(Label& l);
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
        const wchar_t* p = s.data; data = p;
        if (p) { long* c = (long*)p - 1; InterlockedIncrement(c); }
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
    T& operator[](int n) { T& r = first[n]; return r; }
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
inline WS::WS(Label& l) { Assign(l.Text()); }
struct Sprite;
struct SpriteMap { Sprite* Lookup(int); };                      // 00919c10
struct Game {
    char pad[0xec];
    Label locked, empty;
    char padf4[0x108-0xf4];
    Label balance;
    char pad10c[0x14c-0x10c];
    Label title, previous, next, item, selection;
    char pad160[0x198-0x160];
    Label unavailable, priceText;
    const Color& GetColor(int);                                    // 0078bd60
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 0078bb50
    void DrawText(int, const Vec2&, const WS&, const Color&, int, float); // 0078d000
    SpriteMap* Find(int);                                       // 0078e260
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
                (*node)->Draw(pos, scale, game, h, v, -1.0f);
                ++node;
            }
        }
    };
    __declspec(noalias) Iterator Begin();                                              // 0091de90
    __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game) {
        Iterator i = Begin();
        while (i.node != i.end) { (*i.node)->Draw(pos, scale, game, 1, 1, -1.0f); ++i.node; }
    }
};
struct Key {
    int first, second;
    Key(const Key& o) : first(o.first), second(o.second) {}
};
struct Item;
struct Inventory {
    bool Contains(Key);                                          // 00940de0
};
#define VF4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d()
#define VF16(p) VF4(p##A); VF4(p##B); VF4(p##C); VF4(p##D)
struct Player {
    VF16(f0); VF16(f1); VF16(f2); VF16(f3); VF16(f4);
    VF4(f5); virtual void v54(); virtual void v55(); virtual void v56();
    virtual bool Has(const Item&);                               // +0x15c
    char pad[0x440-4];
    unsigned value;
    bool protectedValue;
    int unused, a, b;
    unsigned mask;
    static __forceinline unsigned Decode(unsigned m, const unsigned& v) { return (~m & v) | (~v & m); }
    __forceinline unsigned Mask() const { return mask; }
    __forceinline unsigned Coded() const { return value; }
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return (~Coded() & Mask()) | (~Mask() & Coded());
    }
    int Count(const Item&);                                      // 0077e050
};
#undef VF4
#undef VF16
struct Labels {
    char pad[0x68];
    Label name;
    char pad6c[0x84-0x6c];
    Label first, second, third, fourth, fifth, price;
};
struct Item {
    Key key;
    WS name;
    int unused, id, price, secondaryPrice;
    unsigned handle;
    int capacity, extra;
    unsigned char locked;
    char pad[7];
};
struct Ratings {
    char pad[0x354];
    int first, second, third, fourth;
};
struct Slot { union { struct { Ratings* object; unsigned check; }; unsigned __int64 whole; }; };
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
    char pade4[0x120-0xe4];
    Vector<Rect> bounds;
    char pad130[0x184-0x130];
    Vector<Item> items;
    char pad194[0x1fc-0x194];
    int normal, highlight, disabled, ownedHighlight, owned;
    char pad210[0x404-0x210];
    int rowFont;
    char pad408[0x8d8-0x408];
    Vec2 offset;
    int horizontal, vertical;
    Sprites background;
    TextStyle balance, title, previous, next, item, selection;
    char pad960[0x980-0x960];
    int headerFont, headerColor, pad988;
    Vec2 headerName, headerPrice;
    int pad99c;
    Vec2 listStart, step, nameOffset, priceOffset, detailOffset;
    Sprites details;
    int detailColor, detailFont;
    Vec2 iconOffset, firstText, secondText, thirdText, fourthText, fifthText;
    int columns;
    Vec2 iconStep, row1, row2, row3, row4, row5;
    Sprites emptyIcons, filledIcons, inactive, active, purchased, selectedPurchased;
    Vec2 hitOffset, hitExtent;
    void Class_UpdateMotionStep(Vec2, Labels*, Player*, Inventory*, int);
};

// FUNCTION: 0092aa20
void HUDBuy::Class_UpdateMotionStep(Vec2 at, Labels* labels, Player* player,
                                    Inventory* inventory, int) {
    Pair ofs;
    int count = items.Size();
    if (selected < 0) selected = count - 1;
    if (selected >= count) selected = 0;
    Vec2 scale;
    scale.x = factor.x;
    scale.y = factor.y;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin.x += at.GX();
    origin.y = at.y + origin.GY();
    Sprites::Iterator cursor;
    cursor = background.Begin();
    {
        Sprites::Iterator& c = cursor;
        while (c.node != c.end) { (*c.node)->Draw(origin, scale, game, horizontal, vertical, -1.0f); ++c.node; }
    }
    {
        Vec2 pos;
        ofs = (const Pair&)balance.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        {
            Arguments args;
            args.Append(Value());
            args[0].Set(float(player->Balance()));
            WS text = Text_ExpandTimeTokens(game->balance.Text(), &args, 0);
            {
                const Color& c = game->GetColor(balance.color);
                game->DrawText(balance.font, pos, text, c, 1, 1);
            }
        }
        {
            Arguments args;
            args.Append(Value());
            args[0].Set(items[selected].name);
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
            WS label(game->item);
            const Color& c = game->GetColor(item.color);
            game->DrawText(item.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)title.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        {
            WS label(game->title);
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)previous.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        if (prevActive) {
            WS label(game->previous);
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        } else {
            WS label(game->previous);
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        }
        ofs = (const Pair&)next.offset;
        ofs.Scale(scale.x, scale.y);
        pos.x = origin.x + ofs.X();
        pos.y = origin.y + ofs.Y();
        if (nextActive) {
            WS label(game->next);
            const Color& c = game->GetColor(highlight);
            game->DrawText(next.font, pos, label, c, 1, 1);
        } else {
            WS label(game->next);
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
                WS label(labels->name);
                const Color& c = game->GetColor(headerColor);
                game->DrawText(headerFont, left, label, c, 0, 1);
            }
            {
                WS label(labels->price);
                const Color& c = game->GetColor(headerColor);
                game->DrawText(headerFont, right, label, c, 1, 1);
            }
        } else {
            if (i == selected) {
                bool has = false, blocked = false;
                if (player->Has(items[i])) {
                    has = true;
                    if (player->Balance() < items[i].secondaryPrice || items[i].locked) blocked = true;
                } else {
                    if (player->Balance() < items[i].price || items[i].locked) blocked = true;
                }
                if (has)
                    selectedPurchased.Draw(row, scale, game);
                else if (blocked)
                    inactive.Draw(row, scale, game);
                else
                    active.Draw(row, scale, game);
            } else if (i < int(items.Size()) && player->Has(items[i])) {
                purchased.Draw(row, scale, game);
            }
            if (i < int(items.Size())) {
                int color, priceColor;
                bool unavailable = false;
                if (player->Has(items[i])) {
                    color = i == selected ? ownedHighlight : owned;
                    if (items[i].secondaryPrice < 0) {
                        unavailable = true;
                        priceColor = i == selected ? ownedHighlight : owned;
                    } else if (!inventory->Contains(items[i].key)) {
                        unavailable = true;
                        priceColor = i == selected ? ownedHighlight : owned;
                    } else if (player->Balance() >= items[i].secondaryPrice && items[i].locked != 1) {
                        priceColor = i == selected ? highlight : normal;
                    } else {
                        priceColor = disabled;
                    }
                } else {
                    if (player->Balance() >= items[i].price && !items[i].locked) {
                        if (i == selected)
                            color = priceColor = highlight;
                        else
                            color = priceColor = normal;
                    } else {
                        color = priceColor = disabled;
                    }
                }
                WS cost, name;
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
                if (player->Has(items[i]) && items[i].secondaryPrice >= 0) {
                    name = items[i].name;
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (unavailable)
                        FormatWideStringAlloc(&cost, game->unavailable.Text());
                    else
                        FormatWideStringAlloc(&cost, L"%s $%d", game->priceText.Text(), items[i].secondaryPrice);
                    {
                        const Color& c = game->GetColor(color);
                        game->DrawText(rowFont, left, name, c, 0, 1);
                    }
                    {
                        const Color& c = game->GetColor(priceColor);
                        game->DrawText(rowFont, right, cost, c, 1, 1);
                    }
                } else {
                    name = items[i].name;
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (unavailable)
                        FormatWideStringAlloc(&cost, L"");
                    else
                        FormatWideStringAlloc(&cost, L"$%d", items[i].price);
                    {
                        const Color& c = game->GetColor(color);
                        game->DrawText(rowFont, left, name, c, 0, 1);
                    }
                    {
                        const Color& c = game->GetColor(priceColor);
                        game->DrawText(rowFont, right, cost, c, 1, 1);
                    }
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
    Ratings* object = entry->object;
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
    SpriteMap* icons = game->Find(15);
    Sprite* sprite = icons->Lookup(items[selected].id);
    if (sprite) sprite->Draw(icon, scale, game, 0, 0, -1.0f);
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
    Vec2 fourth;
    ofs = (const Pair&)fourthText;
    ofs.Scale(scale.x, scale.y);
    fourth.x = detail.x + ofs.X();
    fourth.y = detail.y + ofs.Y();
    Vec2 fifth;
    ofs = (const Pair&)fifthText;
    ofs.Scale(scale.x, scale.y);
    fifth.x = detail.x + ofs.X();
    fifth.y = detail.y + ofs.Y();
    {
        WS label(labels->first);
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, first, label, c, 0, 1);
    }
    {
        WS label(labels->second);
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, second, label, c, 0, 1);
    }
    {
        WS label(labels->third);
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, third, label, c, 0, 1);
    }
    {
        WS label(labels->fourth);
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, fourth, label, c, 0, 1);
    }
    if (items[selected].capacity > 0) {
        WS label(labels->fifth);
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, fifth, label, c, 0, 1);
    }

    for (int k = 0; k < 5; ++k) {
        int filled = 0, total = 0;
        Vec2 pos;
        switch (k) {
        case 0:
            ofs = (const Pair&)row1;
            ofs.Scale(scale.x, scale.y);
            pos.x = detail.x + ofs.X();
            pos.y = detail.y + ofs.Y();
            filled = ((Slot&)slot).object->first;
            total = columns;
            break;
        case 1:
            ofs = (const Pair&)row2;
            ofs.Scale(scale.x, scale.y);
            pos.x = detail.x + ofs.X();
            pos.y = detail.y + ofs.Y();
            filled = ((Slot&)slot).object->second;
            total = columns;
            break;
        case 2:
            ofs = (const Pair&)row3;
            ofs.Scale(scale.x, scale.y);
            pos.x = detail.x + ofs.X();
            pos.y = detail.y + ofs.Y();
            filled = ((Slot&)slot).object->third;
            total = columns;
            break;
        case 3:
            ofs = (const Pair&)row4;
            ofs.Scale(scale.x, scale.y);
            pos.x = detail.x + ofs.X();
            pos.y = detail.y + ofs.Y();
            filled = ((Slot&)slot).object->fourth;
            total = columns;
            break;
        case 4:
            ofs = (const Pair&)row5;
            ofs.Scale(scale.x, scale.y);
            pos.x = detail.x + ofs.X();
            pos.y = detail.y + ofs.Y();
            if (items[selected].capacity == -1) {
                filled = total = 0;
            } else {
                total = columns;
                if (player->Has(items[selected])) {
                    int maximum = items[selected].extra + items[selected].capacity;
                    float current = float(player->Count(items[selected]));
                    filled = int(current / float(items[selected].capacity) * float(total));
                    if (filled > total) filled = total;
                    if (current > 0 && filled == 0) filled = 1;
                    if (current != float(maximum) && filled == total) filled = total - 1;
                } else {
                    filled = 0;
                }
            }
            break;
        }
        for (int j = 0; j < total; ++j) {
            if (filled <= j) {
                cursor = emptyIcons.Begin();
                cursor.Draw(pos, scale, game, 1, 1);
            } else {
                cursor = filledIcons.Begin();
                cursor.Draw(pos, scale, game, 1, 1);
            }
            ofs = (const Pair&)iconStep;
            ofs.Scale(scale.x, scale.y);
            pos.x = pos.x + ofs.X();
            pos.y = pos.y + ofs.Y();
        }
    }
}
}
