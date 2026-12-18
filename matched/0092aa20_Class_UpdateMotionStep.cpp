// STATUS: 16.3% structure close (insn ~57%); frame 0x200 vs 0x1f8, regalloc (ebx zero/priceColor), SSE2 scheduling, k-loop filled/total spills differ
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern void* g_heap;                                               // 011e86d8
extern const float g_negOne;                                       // 00f0df24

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
            first = 0; last = 0; end = 0;
        }
    }
};
WS Text_ExpandTimeTokens(const WS&, Arguments*, void*);            // 00588f90

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    Vec2 operator*(const Vec2& v) const { Vec2 tmp = *this; tmp.x *= v.x; tmp.y *= v.y; return tmp; }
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
        void operator=(const Iterator& rhs) {
            Sprites* source = rhs.owner;
            owner = source;
            if (source) {
                node = rhs.node;
                end = source->last;
            }
        }
        __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game, int h, int v) {
            while (node != end) {
                (*node)->Draw(pos, scale, game, h, v, g_negOne);
                ++node;
            }
        }
    };
    __declspec(noalias) Iterator Begin();                                              // 0091de90
    __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game) {
        Iterator i = Begin();
        i.Draw(pos, scale, game, 1, 1);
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
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return (~mask & value) | (~value & mask);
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
struct Slot { Ratings* object; unsigned check; };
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
    void Class_UpdateMotionStep(float, float, Labels*, Player*, Inventory*, int);
};

// FUNCTION: 0092aa20
void HUDBuy::Class_UpdateMotionStep(float x, float y, Labels* labels, Player* player,
                                    Inventory* inventory, int) {
    int count = items.Size();
    if (selected < 0) selected = count - 1;
    if (selected >= count) selected = 0;
    Vec2 scale;
    scale = factor;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin.x += x;
    origin.y += y;
    Sprites::Iterator cursor;
    cursor = background.Begin();
    _ReadWriteBarrier();
    while (cursor.node != cursor.end) {
        (*cursor.node)->Draw(origin, scale, game, horizontal, vertical, g_negOne);
        ++cursor.node;
    }
    {
        Vec2 pos = balance.offset * scale;
        pos += origin;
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
                if (player->Has(items[i])) {
                    // The selected owned row still queries the balance.
                    player->Balance();
                    selectedPurchased.Draw(row, scale, game);
                } else if (player->Balance() >= items[i].price && !items[i].locked)
                    active.Draw(row, scale, game);
                else
                    inactive.Draw(row, scale, game);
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
                    } else if (player->Balance() < items[i].secondaryPrice || items[i].locked == 1) {
                        priceColor = disabled;
                    } else {
                        priceColor = i == selected ? highlight : normal;
                    }
                } else {
                    if (player->Balance() >= items[i].price && !items[i].locked)
                        priceColor = i == selected ? highlight : normal;
                    else
                        priceColor = disabled;
                    color = priceColor;
                }
                WS cost, name;
                Vec2 left = row + nameOffset * scale;
                Vec2 right = row + priceOffset * scale;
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
    Ratings* object = entry->object;
    unsigned tag = entry->check;
    unsigned check = entryItem.handle;
    Slot slot;
    // The lookup stores both words locally and reads the tag back before using the object.
    volatile Slot& copy = slot;
    copy.object = object;
    copy.check = tag;
    unsigned __int64 stored = copy.check;
    unsigned __int64 expected = check;
    if (stored != expected || !slot.object) return;
    Vec2 detail = detailOffset * scale;
    detail += origin;
    cursor = details.Begin();
    cursor.Draw(detail, scale, game, 1, 1);
    Vec2 icon = iconOffset * scale;
    icon += detail;
    Sprite* sprite = game->Find(15)->Lookup(items[selected].id);
    if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
    Vec2 first = firstText * scale;
    first += detail;
    Vec2 second = secondText * scale;
    second += detail;
    Vec2 third = thirdText * scale;
    third += detail;
    Vec2 fourth = fourthText * scale;
    fourth += detail;
    Vec2 fifth = fifthText * scale;
    fifth += detail;
    {
        WS label = labels->first.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, first, label, c, 0, 1);
    }
    {
        WS label = labels->second.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, second, label, c, 0, 1);
    }
    {
        WS label = labels->third.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, third, label, c, 0, 1);
    }
    {
        WS label = labels->fourth.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, fourth, label, c, 0, 1);
    }
    if (items[selected].capacity > 0) {
        WS label = labels->fifth.Text();
        const Color& c = game->GetColor(detailColor);
        game->DrawText(detailFont, fifth, label, c, 0, 1);
    }

    for (int k = 0; k < 5; ++k) {
        int filled = 0, total = 0;
        Vec2 pos;
        switch (k) {
        case 0:
            pos = row1 * scale;
            pos += detail;
            filled = slot.object->first;
            total = columns;
            break;
        case 1:
            pos = row2 * scale;
            pos += detail;
            filled = slot.object->second;
            total = columns;
            break;
        case 2:
            pos = row3 * scale;
            pos += detail;
            filled = slot.object->third;
            total = columns;
            break;
        case 3:
            pos = row4 * scale;
            pos += detail;
            filled = slot.object->fourth;
            total = columns;
            break;
        case 4:
            pos = row5 * scale;
            pos += detail;
            if (items[selected].capacity == -1) {
                total = filled = 0;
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
            pos += iconStep * scale;
        }
    }
}
}
