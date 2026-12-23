// STATUS: 95.7% wip: ebx/edi swapped from the money text to the title text, add order of origin.x at three sites
// DOES: [HUD] Draws the buy menu for items and item groups: title and money texts, rows with prices and owned state, and the details of the selected entry.
// NOTE: the unused `{ float z = scale.y; }` makes no code; it only sets the operand order of the later scale products.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern const float g_negOne;                                       // 00f0df24
extern void* g_heap;                                               // 011e86d8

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
    __forceinline void ScaleT(float sx, float sy) { float a = x * sx, c = y * sy; x = a; y = c; }
    __forceinline void ScaleU(const Vec2& s) { float a = x * s.x; float c = y * s.y; x = a; y = c; }
    void MulP(const Pair& s) { x *= s.x; y *= s.y; }
    void MulV(const Vec2& s) { x = x * s.x; y = y * s.y; }
    __forceinline void MulVf(const Vec2& s) { float a = s.x * x; float b = s.y * y; x = a; y = b; }
    __forceinline void MulS(Vec2 s) { x *= s.x; y *= s.y; }
    __forceinline void MulSx(float sx, float sy) { sx *= x; sy *= y; x = sx; y = sy; }
    void X1(float s) { x *= s; }
    void Y1(float s) { y *= s; }
    void Scale(float sx, float sy) { x *= sx; y *= sy; }
    float X() const { return x; }
    float Y() const { return y; }
};
inline Vec2 operator*(Vec2 a, const Vec2& b) { Vec2 r; r.x = a.x * b.x; r.y = a.y * b.y; return r; }
inline Vec2 operator+(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
inline Pair MulA(Pair a, const Vec2& b) { a.x *= b.x; a.y *= b.y; return a; }
inline Pair MulB(Pair a, const Vec2& b) { Pair r; r.x = a.x * b.x; r.y = a.y * b.y; return r; }
inline Pair MulC(Pair a, const Vec2& b) { Pair r = { a.x * b.x, a.y * b.y }; return r; }
inline Vec2 MulD(Vec2 a, const Vec2& b) { return Vec2(a.x * b.x, a.y * b.y); }
inline Vec2 MulE(Pair a, const Vec2& b) { return Vec2(a.x * b.x, a.y * b.y); }
inline Vec2 AddC(const Vec2& a, const Vec2& b) { return Vec2(a.x + b.x, a.y + b.y); }
struct Q { float x, y; Q() {} Q(float a, float b) : x(a), y(b) {} Q& operator*=(const Q& s) { x *= s.x; y *= s.y; return *this; } Q& operator+=(const Q& s) { x += s.x; y += s.y; return *this; }
  Q operator*(const Q& s) const { return Q(x * s.x, y * s.y); } Q operator+(const Q& s) const { return Q(x + s.x, y + s.y); } Q& Mul(const Q& a, const Q& b) { x = a.x * b.x; y = a.y * b.y; return *this; } void Add(const Q& a, const Q& b) { x = a.x + b.x; y = a.y + b.y; } };
inline Q mr(const Q& a, const Q& b) { Q r; r.x = a.x * b.x; r.y = a.y * b.y; return r; }
inline Q ar(const Q& a, const Q& b) { Q r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
inline Q mc(const Q& a, const Q& b) { Q r(a); r *= b; return r; }
inline Q ac(const Q& a, const Q& b) { Q r(a); r += b; return r; }
inline Q mv(Q a, Q b) { a.x *= b.x; a.y *= b.y; return a; }
inline Q av(Q a, Q b) { a.x += b.x; a.y += b.y; return a; }
inline Q mr2(const Q& a, const Q& b) { Q r; r.y = a.y * b.y; r.x = a.x * b.x; return r; }
inline Q mk(const Q& a, const Q& b) { return Q(a.x * b.x, a.y * b.y); }
inline Q mf(const Q& a, float x, float y) { Q r; r.x = a.x * x; r.y = a.y * y; return r; }
inline Q mg(const Q& a, const Q& b) { float x = a.x * b.x, y = a.y * b.y; return Q(x, y); }
inline Q mh(const Q& a, const Q& b) { float x = a.x * b.x; float y = a.y * b.y; Q r; r.x = x; r.y = y; return r; }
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
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        unsigned m = mask, v = value;
        return (~m & v) | (~v & m);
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
    scale = factor;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin.x += at.GX();
    origin.y = at.y + origin.GY();
    { float z = scale.y; }
    Sprites::Iterator cursor;
    cursor = background.Begin();
    {
        Sprites::Iterator& c = cursor;
        c.Draw(origin, scale, game, horizontal, vertical);
    }
    {
        WS text;
        Vec2 pos;
        Pair ofs;
        { ofs = (const Pair&)balance.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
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
            { ofs = (const Pair&)selection.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
            WS value = Text_ExpandTimeTokens(game->selection.Text(), &args, 0);
            const Color& c = game->GetColor(selection.color);
            game->DrawText(selection.font, pos, value, c, 2, 1);
        }
        { ofs = (const Pair&)item.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
        {
            WS label = game->item.Text();
            const Color& c = game->GetColor(item.color);
            game->DrawText(item.font, pos, label, c, 0, 1);
        }
        { ofs = (const Pair&)title.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
        {
            WS label = game->title.Text();
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, pos, label, c, 0, 1);
        }
        { ofs = (const Pair&)previous.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
        if (prevActive) {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        } else {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, pos, label, c, 0, 1);
        }
        { ofs = (const Pair&)next.offset; Q u = mk((Q&)ofs, (const Q&)scale); pos.x = origin.x + u.x; pos.y = origin.GY() + u.y; }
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
    { ofs = (const Pair&)listStart; Q u; u.x = ofs.x * scale.x; u.y = ofs.y * scale.y; row.x = origin.x + u.x; row.y = origin.y + u.y; }
    bounds.Resize(8);
    for (int i = -1; i < 8; ++i) {
        if (i == -1) {
            Pair ofs;
            Vec2 left;
            { ofs = (const Pair&)headerName; Q u = mf((Q&)ofs, scale.x, scale.y); left.x = row.x + u.x; left.y = row.GY() + u.y; }
            Vec2 right;
            { ofs = (const Pair&)headerPrice; Q u = mf((Q&)ofs, scale.x, scale.y); right.x = row.x + u.x; right.y = row.GY() + u.y; }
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
                } else if (player->Balance() >= items[i].price && !items[i].locked) {
                    color = i == selected ? highlight : normal;
                } else {
                    color = disabled;
                }
                WS cost, name;
                Pair ofs;
                Vec2 left;
                { ofs = (const Pair&)nameOffset; Q u = mf((Q&)ofs, scale.x, scale.y); left.x = row.GX() + u.x; left.y = row.GY() + u.y; }
                Vec2 right;
                { ofs = (const Pair&)priceOffset; Q u = mf((Q&)ofs, scale.x, scale.y); right.x = row.GX() + u.x; right.y = row.GY() + u.y; }
                name = items[i].name;
                if (items[i].grouped) {
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (full)
                        FormatWideStringAlloc(&cost, game->full.Text(), items[i].price);
                    else
                        FormatWideStringAlloc(&cost, L"%d", items[i].price);
                } else {
                    if (items[i].locked)
                        cost.Set(game->locked.Text());
                    else if (ownedItem)
                        FormatWideStringAlloc(&cost, game->owned.Text(), items[i].price);
                    else
                        FormatWideStringAlloc(&cost, L"%d", items[i].price);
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
        { ofs = (const Pair&)step; ofs.X1(scale.x); ofs.y *= scale.y; row.x = row.x + ofs.x; row.y = row.GY() + ofs.y; }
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
        { ofs = (const Pair&)detailOffset; Q u = mh((Q&)ofs, (const Q&)scale); detail.Set(origin, (const Pair&)u); }
        cursor = details.Begin();
        cursor.Draw(detail, scale, game, 1, 1);
        Vec2 icon;
        { ofs = (const Pair&)iconOffset; Q u = mh((Q&)ofs, (const Q&)scale); icon.Set(detail, (const Pair&)u); }
        Sprite* sprite = game->ItemIcon(items[selected].id);
        if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
        Vec2 first;
        { ofs = (const Pair&)descriptionOffset; Q u = mh((Q&)ofs, (const Q&)scale); first.Set(detail, (const Pair&)u); }
        Vec2 second;
        { ofs = (const Pair&)usesOffset; Q u = mh((Q&)ofs, (const Q&)scale); second.Set(detail, (const Pair&)u); }
        {
            WS label = items[selected].description.data;
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, first, label, c, 0, 1);
        }
        {
            WS label = labels->uses.Text();
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, second, label, c, 0, 1);
        }
        Vec2 pos;
        { ofs = (const Pair&)pipOffset; Q u = mh((Q&)ofs, (const Q&)scale); pos.Set(detail, (const Pair&)u); }
        int total = items[selected].count;
        if (total != 0) {
            for (int k = 0; k < total; ++k) {
                cursor = pips.Begin();
                cursor.Draw(pos, scale, game, 1, 1);
                pos.x += usesStep.x;
                pos.y += usesStep.y;
            }
        } else {
            {
                WS label = game->empty.Text();
                const Color& c = game->GetColor(detailColor);
                game->DrawText(detailFont, pos, label, c, 0, 1);
            }
        }
    } else if (items[selected].grouped) {
        Vec2 detail;
        { ofs = (const Pair&)detailOffset; Q u; u = mr((Q&)ofs, (const Q&)scale); detail.x = origin.x + u.x; detail.y = origin.y + u.y; }
        cursor = details.Begin();
        cursor.Draw(detail, scale, game, 1, 1);
        Vec2 icon;
        { ofs = (const Pair&)iconOffset; Q u; u = mr((Q&)ofs, (const Q&)scale); icon.x = detail.x + u.x; icon.y = detail.y + u.y; }
        Sprite* sprite = game->GroupIcon(items[selected].group);
        if (sprite) sprite->Draw(icon, scale, game, 0, 0, g_negOne);
        Vec2 first;
        { ofs = (const Pair&)descriptionOffset; Q u; u = mr((Q&)ofs, (const Q&)scale); first.x = detail.x + u.x; first.y = detail.y + u.y; }
        Vec2 second;
        { ofs = (const Pair&)carriedOffset; Q u; u = mr((Q&)ofs, (const Q&)scale); second.x = detail.x + u.x; second.y = detail.y + u.y; }
        {
            WS label = items[selected].description.data;
            const Color& c = game->GetColor(detailColor);
            game->DrawText(detailFont, first, label, c, 0, 1);
        }
        {
            WS label = labels->carried.Text();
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
