// STATUS: 19.5% HUD item list and details; frame 8 bytes too big (scale slot lowest), zero reg ebx vs edi at entry, SSE2 roles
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
    void Append(const T&);                                         // 005a7fd0
    void Insert(T*, unsigned, const T&);                           // 00924c50
    struct Cursor { T* p; Cursor() {} };
    Cursor Erase(T*, T*);                                          // 009245f0
    __forceinline void Resize(unsigned count, T value) {
        if (Size() < count)
            Insert(last, count - Size(), value);
        else if (count < Size())
            Erase(first + count, last);
    }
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
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    Vec2 operator*(const Vec2& v) const { Vec2 tmp = *this; tmp.x *= v.x; tmp.y *= v.y; return Vec2(tmp.x, tmp.y); }
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct Rect {
    float x, y, right, bottom;
    Rect() : x(0), y(0), right(0), bottom(0) {}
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
        void operator=(const Iterator& rhs) {
            Sprites* source = rhs.owner;
            owner = source;
            if (source) {
                node = rhs.node;
                end = source->last;
            }
        }
        __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game, const int& h, const int& v) {
            while (node != end) {
                (*node)->Draw(pos, scale, game, h, v, g_negOne);
                ++node;
            }
        }
    };
    Iterator Begin();                                              // 0091de90
    __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game) {
        Iterator i = Begin();
        i.Draw(pos, scale, game, 1, 1);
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
    while (cursor.node != cursor.end) {
        (*cursor.node)->Draw(origin, scale, game, horizontal, vertical, g_negOne);
        ++cursor.node;
    }
    {
        WS text;
        Vec2 pos = balance.offset * scale;
        pos += origin;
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
            pos = selection.offset * scale;
            pos += origin;
            WS value = Text_ExpandTimeTokens(game->selection.Text(), &args, 0);
            const Color& c = game->GetColor(selection.color);
            game->DrawText(selection.font, pos, value, c, 2, 1);
        }
        pos = item.offset * scale;
        pos += origin;
        {
            WS label = game->item.Text();
            const Color& c = game->GetColor(item.color);
            game->DrawText(item.font, pos, label, c, 0, 1);
        }
        pos = title.offset * scale;
        pos += origin;
        {
            WS label = game->title.Text();
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, pos, label, c, 0, 1);
        }
        pos = previous.offset * scale;
        pos += origin;
        if (prevActive) {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        } else {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        }
        pos = next.offset * scale;
        pos += origin;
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

    Vec2 row = listStart * scale;
    row += origin;
    Rect rect;
    bounds.Resize(8, rect);
    for (int i = -1; i < 8; ++i) {
        if (i == -1) {
            Vec2 left = row + headerName * scale;
            Vec2 right = row + headerPrice * scale;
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
                Vec2 left = row + nameOffset * scale;
                Vec2 right = row + priceOffset * scale;
                name = items[i].name;
                if (items[i].locked)
                    cost.Set(game->locked.Text());
                else
                    FormatWideStringAlloc(&cost, has ? game->ownedPrice.Text() : L"$%d", items[i].price);
                {
                    const Color& c = game->GetColor(color);
                    game->DrawText(rowFont, left, name, c, 0, 1);
                }
                {
                    const Color& c = game->GetColor(color);
                    game->DrawText(rowFont, right, cost, c, 1, 1);
                }

                rect.x = hitOffset.x * scale.x + left.x;
                rect.y = hitOffset.y * scale.y + left.y;
                rect.right = hitExtent.x * scale.x + rect.x;
                rect.bottom = hitExtent.y * scale.y + rect.y;
                bounds[i] = rect;
            }
        }
        row += step * scale;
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
    if (stored != expected || !slot.object) return;
    Vec2 detail = detailOffset * scale;
    detail += origin;
    cursor = details.Begin();
    cursor.Draw(detail, scale, game, 1, 1);
    Sprites::Iterator cur;
    Vec2 icon = iconOffset * scale;
    icon += detail;
    Sprite* sprite = game->Lookup(items[selected].id);
    if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
    Vec2 desc = description * scale;
    desc += detail;
    Vec2 first = firstText * scale;
    first += detail;
    Vec2 second = secondText * scale;
    second += detail;
    Vec2 third = thirdText * scale;
    third += detail;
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
        if (k == 1) {
            if (items[selected].first <= 0) continue;
            pos = row1 * scale;
            pos += detail;
            value = items[selected].first;
        } else if (k == 2) {
            if (items[selected].second < 1) continue;
            pos = row2 * scale;
            pos += detail;
            value = int(items[selected].second);
        } else if (k == 3) {
            pos = row3 * scale;
            pos += detail;
            value = items[selected].third;
            standard = false;
        }
        if (!value) {
            WS label = game->empty.Text();
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, pos, label, c, 0, 1);
        } else {
            for (int j = 0; j < value; ++j) {
                if (standard) {
                    cur = icons.Begin();
                    cur.Draw(pos, scale, game, 1, 1);
                } else {
                    cur = otherIcons.Begin();
                    cur.Draw(pos, scale, game, 1, 1);
                }
                pos += iconStep * scale;
            }
        }
    }
}
}
