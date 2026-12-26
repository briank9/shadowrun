// STATUS: MATCH
// DOES: [HUD] Draws the buy menu for items and item groups: title and money texts, rows with prices and owned state, and the details of the selected entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern const float g_negOne;                                       // 00f0df24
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
    void AddX(float v) { x += v; }
    void SetX(float v) { x = v; }
    template<class P> void Set(const Vec2& a, const P& c) { x = a.x + c.X(); y = a.y + c.Y(); }
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct Pair {
    float x, y;
    void X1(float s) { x *= s; }
    float X() const { return x; }
    float Y() const { return y; }
};
struct Scaled {
    float x, y;
    Scaled() {}
    Scaled(float a, float b) : x(a), y(b) {}
};
inline Scaled ScaleBy(const Scaled& a, const Scaled& b) { Scaled r; r.x = a.x * b.x; r.y = a.y * b.y; return r; }
inline Scaled Product(const Scaled& a, const Scaled& b) { return Scaled(a.x * b.x, a.y * b.y); }
inline Scaled ScaleXY(const Scaled& a, float x, float y) { Scaled r; r.x = a.x * x; r.y = a.y * y; return r; }
inline Scaled Multiply(const Scaled& a, const Scaled& b) {
    float x = a.x * b.x;
    float y = a.y * b.y;
    Scaled r;
    r.x = x;
    r.y = y;
    return r;
}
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
struct Game {
    char pad[0xec];
    Label locked, empty;
    char padf4[0x108-0xf4];
    Label balance;
    char pad10c[0x138-0x10c];
    Label title, previous, next, item, selection;
    char pad14c[0x1a0-0x14c];
    Label owned, full;
    const Color& GetColor(int);                                    // 0078bd60
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 0078bb50
    void DrawText(int, const Vec2&, const WS&, const Color&, int, float); // 0078d000
    Sprite* ItemIcon(int);                                         // 00790b00
    Sprite* GroupIcon(int);                                        // 00790b80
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
    static __forceinline unsigned Decode(unsigned m, const unsigned& v) { return (~m & v) | (~v & m); }
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return Decode(mask, value);
    }
    // same value as Balance(), key and value passed the other way round
    __forceinline int Funds() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return Decode(value, mask);
    }
    bool Owns(int);                                              // 0077d040
};
struct Slots {
    int CountValid(int);                                         // 00940f80
    int Capacity(int);                                           // 0093f470
    bool CanAdd(int);                                            // 00942ba0
};
struct Labels {
    char pad[0x6c];
    Label name;
    char pad70[0x98-0x70];
    Label price;
    char pad9c[0xb8-0x9c];
    Label uses;
    char padbc[0xc4-0xbc];
    Label carried;
};
struct Ratings;
struct Item {
    WS name;
    int id;
    int unused[4];
    int group, price;
    unsigned handle;
    int count, f28, f2c;
    WS description;
    bool grouped, locked;
};
struct Slot { union { struct { Ratings* object; unsigned check; }; unsigned __int64 whole; }; };
extern Slot g_handles[];                                          // 011e8cf0
struct TextStyle {
    Vec2 offset;
    int color, font;
};

struct HUDBuy {
    char pad0[0x10];
    Vec2 factor;
    Game* game;
    char pad1c[0xb0-0x1c];
    bool nextActive, prevActive;
    char padb2[0xe0-0xb2];
    int selected;
    char pade4[0x138-0xe4];
    Vector<Rect> bounds;
    char pad148[0x1b4-0x148];
    Vector<Item> items;
    char pad1c4[0x1fc-0x1c4];
    int normal, highlight, disabled, ownedHighlight, owned;
    char pad210[0x404-0x210];
    int rowFont;
    char pad408[0x6c0-0x408];
    Vec2 offset;
    int horizontal, vertical;
    Sprites background;
    TextStyle balance, title, previous, next, item, selection;
    char pad748[0x768-0x748];
    int headerFont, headerColor, pad770;
    Vec2 headerName, headerPrice;
    char pad784[0x78c-0x784];
    Vec2 listStart, step, nameOffset, priceOffset, detailOffset;
    Sprites details;
    int detailColor, detailFont;
    Vec2 iconOffset, descriptionOffset, usesOffset;
    char pad7ec[0x7fc-0x7ec];
    Vec2 carriedOffset;
    int pad804;
    Vec2 usesStep;
    char pad810[0x818-0x810];
    Vec2 pipOffset;
    char pad820[0x838-0x820];
    Sprites pips;
    char pad850[0x868-0x850];
    Sprites inactive, active, purchased, selectedPurchased;
    Vec2 hitOffset, hitExtent;
    char pad8d8[0xa4c-0x8d8];
    Sprites freeSlots, usedSlots;
    void DrawItems(Vec2, Labels*, Player*, Slots*, int);
};

// FUNCTION: 0092f040 ?DrawItems@HUDBuy@@QAEXUVec2@@PAULabels@@PAUPlayer@@PAUSlots@@H@Z
void HUDBuy::DrawItems(Vec2 at, Labels* labels, Player* player,
                       Slots* slots, int) {
    Pair ofs;
    int count = items.Size();
    if (selected < 0) selected = count - 1;
    if (selected >= count) selected = 0;
    Vec2 scale;
    scale.SetX(factor.x);
    scale.y = factor.y;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin.AddX(at.GX());
    origin.y = at.y + origin.GY();
    Sprites::Iterator cursor;
    cursor = background.Begin();
    {
        Sprites::Iterator& c = cursor;
        while (c.node != c.end) { (*c.node)->Draw(origin, scale, game, horizontal, vertical, -1.0f); ++c.node; }
    }
    {
        WS text;
        Vec2 pos;
        Pair ofs;
        {
            ofs = (const Pair&)balance.offset;
            Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
            pos.x = origin.GX() + u.x;
            pos.y = origin.GY() + u.y;
        }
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
            args[0].Set(items[selected].name);
            {
                ofs = (const Pair&)selection.offset;
                Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
                pos.x = origin.GX() + u.x;
                pos.y = origin.GY() + u.y;
            }
            WS value = Text_ExpandTimeTokens(game->selection.Text(), &args, 0);
            const Color& c = game->GetColor(selection.color);
            game->DrawText(selection.font, pos, value, c, 2, 1);
        }
        {
            ofs = (const Pair&)item.offset;
            Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
            pos.x = origin.GX() + u.x;
            pos.y = origin.GY() + u.y;
        }
        {
            WS label(game->item);
            const Color& c = game->GetColor(item.color);
            game->DrawText(item.font, pos, label, c, 0, 1);
        }
        {
            ofs = (const Pair&)title.offset;
            Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
            pos.x = origin.GX() + u.x;
            pos.y = origin.GY() + u.y;
        }
        {
            WS label(game->title);
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, pos, label, c, 0, 1);
        }
        {
            ofs = (const Pair&)previous.offset;
            Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
            pos.x = origin.GX() + u.x;
            pos.y = origin.GY() + u.y;
        }
        if (prevActive) {
            WS label(game->previous);
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        } else {
            WS label(game->previous);
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        }
        {
            ofs = (const Pair&)next.offset;
            Scaled u = Product((Scaled&)ofs, (const Scaled&)scale);
            pos.x = origin.GX() + u.x;
            pos.y = origin.GY() + u.y;
        }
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
    {
        ofs = (const Pair&)listStart;
        Scaled u;
        u.x = ofs.x * scale.x;
        u.y = ofs.y * scale.y;
        row.x = origin.x + u.x;
        row.y = origin.y + u.y;
    }
    bounds.Resize(8);
    for (int i = -1; i < 8; ++i) {
        if (i == -1) {
            Pair ofs;
            Vec2 left;
            {
                ofs = (const Pair&)headerName;
                Scaled u = ScaleXY((Scaled&)ofs, scale.x, scale.y);
                left.x = row.x + u.x;
                left.y = row.GY() + u.y;
            }
            Vec2 right;
            {
                ofs = (const Pair&)headerPrice;
                Scaled u = ScaleXY((Scaled&)ofs, scale.x, scale.y);
                right.x = row.x + u.x;
                right.y = row.GY() + u.y;
            }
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
                bool blocked = false, has = false;
                if (items[i].grouped) {
                    if (player->Balance() < items[i].price || items[i].locked) blocked = true;
                    if (slots->CountValid(items[i].group) > 0) has = true;
                    if (!slots->CanAdd(items[i].group)) has = true;
                } else {
                    if (player->Balance() < items[i].price || items[i].locked) blocked = true;
                    if (player->Owns(items[i].id)) has = true;
                }
                if (has)
                    selectedPurchased.Draw(row, scale, game);
                else if (blocked)
                    inactive.Draw(row, scale, game);
                else
                    active.Draw(row, scale, game);
            } else if (i < int(items.Size())) {
                bool has = false;
                if (items[i].grouped) {
                    if (slots->CountValid(items[i].group) > 0) has = true;
                    if (!slots->CanAdd(items[i].group)) has = true;
                } else {
                    if (player->Owns(items[i].id)) has = true;
                }
                if (has) purchased.Draw(row, scale, game);
            }
            if (i < int(items.Size())) {
                bool ownedItem = false, full = false;
                int color;
                if (items[i].grouped) {
                    if (!slots->CanAdd(items[i].group)) {
                        color = i == selected ? ownedHighlight : owned;
                        full = true;
                    } else if (slots->CountValid(items[i].group) > 0) {
                        color = i == selected ? ownedHighlight : owned;
                    } else if (player->Balance() >= items[i].price && !items[i].locked) {
                        color = i == selected ? highlight : normal;
                    } else {
                        color = disabled;
                    }
                } else if (player->Owns(items[i].id)) {
                    ownedItem = true;
                    color = i == selected ? ownedHighlight : owned;
                } else if (player->Funds() >= items[i].price && !items[i].locked) {
                    color = i == selected ? highlight : normal;
                } else {
                    color = disabled;
                }
                WS cost, name;
                Pair ofs;
                Vec2 left;
                {
                    ofs = (const Pair&)nameOffset;
                    Scaled u = ScaleXY((Scaled&)ofs, scale.x, scale.y);
                    left.x = row.GX() + u.x;
                    left.y = row.GY() + u.y;
                }
                Vec2 right;
                {
                    ofs = (const Pair&)priceOffset;
                    Scaled u = ScaleXY((Scaled&)ofs, scale.x, scale.y);
                    right.x = row.GX() + u.x;
                    right.y = row.GY() + u.y;
                }
                name = items[i].name;
                if (items[i].grouped) {
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (full)
                        FormatWideStringAlloc(&cost, game->full.Text(), items[i].price);
                    else
                        FormatWideStringAlloc(&cost, L"$%d", items[i].price);
                } else {
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (ownedItem)
                        FormatWideStringAlloc(&cost, game->owned.Text(), items[i].price);
                    else
                        FormatWideStringAlloc(&cost, L"$%d", items[i].price);
                }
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
        {
            ofs = (const Pair&)step;
            ofs.X1(scale.x);
            ofs.y *= scale.y;
            row.x = row.x + ofs.x;
            row.y = row.GY() + ofs.y;
        }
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
    if (stored == expected && ((Slot&)slot).object) {
        Pair ofs;
        Vec2 detail;
        {
            ofs = (const Pair&)detailOffset;
            Scaled u = Multiply((Scaled&)ofs, (const Scaled&)scale);
            detail.Set(origin, (const Pair&)u);
        }
        cursor = details.Begin();
        cursor.Draw(detail, scale, game, 1, 1);
        Vec2 icon;
        {
            ofs = (const Pair&)iconOffset;
            Scaled u = Multiply((Scaled&)ofs, (const Scaled&)scale);
            icon.Set(detail, (const Pair&)u);
        }
        Sprite* sprite = game->ItemIcon(items[selected].id);
        if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
        Vec2 first;
        {
            ofs = (const Pair&)descriptionOffset;
            Scaled u = Multiply((Scaled&)ofs, (const Scaled&)scale);
            first.Set(detail, (const Pair&)u);
        }
        Vec2 second;
        {
            ofs = (const Pair&)usesOffset;
            Scaled u = Multiply((Scaled&)ofs, (const Scaled&)scale);
            second.Set(detail, (const Pair&)u);
        }
        {
            WS label = items[selected].description.data;
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, first, label, c, 0, 1);
        }
        {
            WS label(labels->uses);
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, second, label, c, 0, 1);
        }
        Vec2 pos;
        {
            ofs = (const Pair&)pipOffset;
            Scaled u = Multiply((Scaled&)ofs, (const Scaled&)scale);
            pos.Set(detail, (const Pair&)u);
        }
        int total = items[selected].count;
        if (total != 0) {
            for (int k = 0; k < total; ++k) {
                cursor = pips.Begin();
                cursor.Draw(pos, scale, game, 1, 1);
                const Vec2& advance = usesStep;
                pos.x += advance.x;
                pos.y += advance.y;
            }
        } else {
            {
                WS label(game->empty);
                const Color& c = game->GetColor(detailColor);
                game->DrawText(detailFont, pos, label, c, 0, 1);
            }
        }
    } else if (items[selected].grouped) {
        Vec2 detail;
        {
            ofs = (const Pair&)detailOffset;
            Scaled u;
            u = ScaleBy((Scaled&)ofs, (const Scaled&)scale);
            detail.x = origin.x + u.x;
            detail.y = origin.y + u.y;
        }
        cursor = details.Begin();
        cursor.Draw(detail, scale, game, 1, 1);
        Vec2 icon;
        {
            ofs = (const Pair&)iconOffset;
            Scaled u;
            u = ScaleBy((Scaled&)ofs, (const Scaled&)scale);
            icon.x = detail.x + u.x;
            icon.y = detail.y + u.y;
        }
        Sprite* sprite = game->GroupIcon(items[selected].group);
        if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
        Vec2 first;
        {
            ofs = (const Pair&)descriptionOffset;
            Scaled u;
            u = ScaleBy((Scaled&)ofs, (const Scaled&)scale);
            first.x = detail.x + u.x;
            first.y = detail.y + u.y;
        }
        Vec2 second;
        {
            ofs = (const Pair&)carriedOffset;
            Scaled u;
            u = ScaleBy((Scaled&)ofs, (const Scaled&)scale);
            second.x = detail.x + u.x;
            second.y = detail.y + u.y;
        }
        {
            WS label = items[selected].description.data;
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, first, label, c, 0, 1);
        }
        {
            WS label(labels->carried);
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, second, label, c, 0, 1);
        }
        int used = slots->CountValid(items[selected].group);
        int total = slots->Capacity(items[selected].group);
        for (int k = 0; k < total; ++k) {
            if (used <= k) {
                cursor = freeSlots.Begin();
                cursor.Draw(detail, scale, game, 1, 1);
            } else {
                cursor = usedSlots.Begin();
                cursor.Draw(detail, scale, game, 1, 1);
            }
        }
    }
}
