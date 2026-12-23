// STATUS: 99.9% only an ebx/edi swap (constant -1 and InterlockedDecrement import) in the column headers at the end differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Draws the buy screen's player list: background, texts, a row with name and icons per player, and column headers.
// NOTE: no-code knobs: GX()/GY() getters set the SSE2 operand order; noalias on Begin(). Tried on the last swap without effect: joins, pins, pads, barriers, noalias on every callee,
//       extra uses of -1. Only GetColor() written inside the DrawText call in 3+ headers gives ebx to -1, but it moves the argument pushes.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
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
        if (p) InterlockedIncrement((long*)p - 1);
        return *this;
    }
    __forceinline ~WS() { Release(); }
};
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
    T& operator[](int n) { T* p = first; p += n; return *p; }
    struct It { T* p; int operator-(It o) const { return p - o.p; } It() {} It(T* q) : p(q) {} It operator+(int n) const { It t = *this; t.p += n; return t; } };
    void Append(const T&);                                         // 005a7fd0
    void Insert(It, unsigned, const T&);                           // 00924c50
    struct Cursor { T* p; Cursor() {} };
    Cursor Erase(It, It);                                          // 009245f0
    It Begin() const { return It(first); }
    It End() const { return It(last); }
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

struct Pair;
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& Set(const Vec2& a, const Pair& b);
    float GX() const { return x; }
    float GY() const { return y; }
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};
struct Pair {
    float x, y;
    Pair& Scale(float sx, float sy) { x *= sx; y *= sy; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
};
__forceinline Vec2& Vec2::Set(const Vec2& a, const Pair& b) { x = a.x + b.X(); y = a.y + b.Y(); return *this; }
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
struct SpriteMap {
    Sprite* Main(int);                                            // 00919b90
    Sprite* Fallback(int);                                        // 00919bd0
};
struct Game {
    char pad[0xb8];
    Label columnA, columnD, columnB, columnC;
    char padc8[0x108-0xc8];
    Label balance, pad10c, title, previous, counter, next, caption;
    Sprite* First(int);                                           // 00790a80
    Sprite* Second(int);                                          // 00790a40
    Sprite* FirstSmall(int);                                      // 007909c0
    Sprite* SecondSmall(int);                                     // 00790980
    const Color& GetColor(int);                                    // 0078bd60
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 0078bb50
    void DrawText(int, const Vec2&, const WS&, const Color&, int, float); // 0078d000
    SpriteMap* Find(int);                                       // 0078e260
};
struct Sprite {
    char pad[0x30];
    float width;
    void Render(const Vec2&, const Vec2&, const Color&, int, int, Game*, float); // 00789fc0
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
};
struct Player {
    char pad[0x128];
    unsigned key;
    char pad12c[0x440-0x12c];
    unsigned value;
    bool protectedValue;
    int unused, a, b;
    unsigned mask;
    static __forceinline unsigned Decode(unsigned m, unsigned v) { return (~m & v) | (~v & m); }
    __forceinline int Balance() const {
        if (protectedValue) {
            int out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return Decode(mask, value);
    }
};
// Row keys, as a VS2005 std::vector: clear() copies the empty tail, push_back is inlined.
enum Key { KeyNone = 0 };
struct _Nonscalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};
struct Alloc {};
Key* __cdecl FillKeys(Key*, unsigned, const Key&, Alloc&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag); // 00923f20
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Key*, Key*) { _Nonscalar_ptr_iterator_tag c; return c; }
struct Keys {
    Alloc allocator;
    Key *first, *last, *end;
    struct It { Key* p; It(Key* q) : p(q) {} };
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    unsigned Capacity() const { return first == 0 ? 0 : end - first; }
    It Begin() { return It(first); }
    It End() { return It(last); }
    Key* Ufill(Key* p, unsigned n, const Key& k) {
        FillKeys(p, n, k, allocator, _Ptr_cat(p, p), _Range_checked_iterator_tag());
        return p + n;
    }
    void InsertN(It, unsigned, const Key&);                        // 00925b60
    It Insert(It at, const Key& k) {
        unsigned off = Size() == 0 ? 0 : at.p - Begin().p;
        InsertN(at, 1, k);
        return It(Begin().p + off);
    }
    __forceinline void Append(const Key& k) {
        if (Size() < Capacity()) last = Ufill(last, 1, k);
        else Insert(End(), k);
    }
    static __forceinline Key* Copy(Key* source, Key* stop, Key* to) {
        for (; source != stop; ++source, ++to) *to = *source;
        return to;
    }
    __forceinline void Erase(Key* begin, Key* limit) {
        if (begin != limit) last = Copy(limit, last, begin);
    }
    void Clear() { Erase(first, last); }
};
struct TextStyle { Vec2 offset; int color, font; };
struct Anchor { Vec2 offset; int h, v; };
struct Context { char pad[0x58]; int value; };
struct Member {
    int pad;
    Key key;
    char pad8[0x21a-8];
    bool hidden;
    char pad21b[0x224-0x21b];
    WS name;
    bool HasFirst(int);                                           // 0077d060
    bool HasSecond(int);                                          // 0077d040
    int Primary();                                                 // 0077e0e0
    int Secondary();                                               // 0077e180
};
struct Roster {
    char pad[0x1c];
    int list;
    struct Cursor {
        int* head;
        int index;
        void Init();                                               // 00480c70
        Member* Get();                                             // 00480de0
        void Advance();                                            // 00480d20
        Cursor(int* p) : head(p), index(0) { Init(); }
    };
};
struct Directory {
    Roster* Find(unsigned*);                                      // 004e7010
    int Count(Roster*);                                           // 0075b1a0
};
struct Symbol { int pad, key; char pad8[0x38-8]; };
struct Symbols : Vector<Symbol> {
    int pad[2];
    struct Iterator {
        Symbols* owner;
        Symbol *node, *end;
        Iterator() {}
        Iterator(Symbols& s) : node(s.first), end(s.last) {}
        void operator=(const Iterator& rhs) {
            owner = rhs.owner;
            if (owner) {
                node = rhs.node;
                end = owner->last;
            }
        }
    };
    __declspec(noalias) Iterator Begin();                                        // 00924520
};
extern const Vec2 g_iconScale;                                    // 01102150
namespace sr {
struct HUDBuy {
    char pad0[0x10];
    Vec2 factor;
    Game* game;
    char pad1c[0xb0-0x1c];
    bool nextActive, prevActive, counterActive;
    float smallScale, iconScale;
    char padbc[0xe0-0xbc];
    int selected;
    char pade4[0x168-0xe4];
    Vector<Rect> bounds;
    char pad178[0x19c-0x178];
    Symbols first, second;
    Keys keys;
    char pad1dc[0x1fc-0x1dc];
    int normal, highlight;
    char pad204[0x2d8-0x204];
    Anchor panel;
    Sprites background;
    TextStyle balance, title, previous, counter, next, caption;
    char pad360[0x390-0x360];
    int headerFont, headerColor, enabled, disabled, selectedEnabled, selectedDisabled;
    char pad3a8[0x3b4-0x3a8];
    Anchor columnA, columnB, columnC, columnD, start;
    int rowFont;
    Vec2 nameOffset, firstOffset, secondOffset, primaryOffset, secondaryOffset, step;
    Sprites normalRow, selectedRow, headerRow, emptyRow;
    Vec2 hitOffset, hitSize;

    void FUN_009316c0(Vec2, Context*, Player*, int, Directory*);
};

// FUNCTION: 009316c0 ?FUN_009316c0@HUDBuy@sr@@QAEXUVec2@@PAUContext@@PAUPlayer@@HPAUDirectory@@@Z
void HUDBuy::FUN_009316c0(Vec2 origin, Context* context, Player* player, int, Directory* directory) {
    Roster* roster = directory->Find(&player->key);
    int count = directory->Count(roster);
    if (selected < 0) selected = count - 1;
    if (selected >= count) selected = 0;
    keys.Clear();
    Vec2 scale;
    scale = factor;
    Vec2 pos;
    game->Layout(panel.offset, panel.h, panel.v, pos, scale);
    pos += origin;
    Sprites::Iterator cursor;
    cursor = background.Begin();
    cursor.Draw(pos, scale, game, panel.h, panel.v);
    {
        WS text;
        Pair ofs;
        Vec2 at;
        ofs = (const Pair&)balance.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        Arguments args;
        args.Append(Value());
        args[0].Set(float(player->Balance()));
        text = Text_ExpandTimeTokens(game->balance.Text(), &args, 0);
        {
            const Color& c = game->GetColor(balance.color);
            game->DrawText(balance.font, at, text, c, 1, 1);
        }
        ofs = (const Pair&)caption.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        {
            WS label = game->caption.Text();
            const Color& c = game->GetColor(caption.color);
            game->DrawText(caption.font, at, label, c, 0, 1);
        }
        ofs = (const Pair&)title.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        {
            WS label = game->title.Text();
            const Color& c = game->GetColor(title.color);
            game->DrawText(title.font, at, label, c, 0, 1);
        }
        ofs = (const Pair&)previous.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        if (prevActive)
        {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(previous.font, at, label, c, 0, 1);
        }
        else
        {
            WS label = game->previous.Text();
            const Color& c = game->GetColor(previous.color);
            game->DrawText(previous.font, at, label, c, 0, 1);
        }
        ofs = (const Pair&)next.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        if (nextActive)
        {
            WS label = game->next.Text();
            const Color& c = game->GetColor(highlight);
            game->DrawText(next.font, at, label, c, 1, 1);
        }
        else
        {
            WS label = game->next.Text();
            const Color& c = game->GetColor(next.color);
            game->DrawText(next.font, at, label, c, 1, 1);
        }
        ofs = (const Pair&)counter.offset;
        ofs.Scale(scale.GX(), scale.GY());
        at.x = pos.GX() + ofs.X();
        at.y = pos.GY() + ofs.Y();
        {
            Arguments values;
            values.Append(Value());
            values[0].Set(float(context->value));
            text = Text_ExpandTimeTokens(game->counter.Text(), &values, 0);
            if (counterActive) {
                const Color& c = game->GetColor(highlight);
                game->DrawText(counter.font, at, text, c, 1, 1);
            } else {
                const Color& c = game->GetColor(counter.color);
                game->DrawText(counter.font, at, text, c, 1, 1);
            }
        }
    }
    game->Layout(start.offset, start.h, start.v, pos, scale);
    pos += origin;
    bounds.Resize(8);
    for (int i = -1; i < 8; ++i) {
        Member* member = 0;
        if (i != -1) {
            Roster::Cursor scan(&roster->list);
            int n = 0;
            Member* entry;
            while ((entry = scan.Get()) != 0) {
                scan.Advance();
                if (!entry->hidden) {
                    if (n == i) { member = entry; break; }
                    ++n;
                }
            }
        }
        if (i == -1) {
            cursor = headerRow.Begin();
            cursor.Draw(pos, scale, game, 0, 0);
        } else if (i == selected) {
                cursor = selectedRow.Begin();
                cursor.Draw(pos, scale, game, 0, 0);
            } else if (!member) {
                cursor = emptyRow.Begin();
                cursor.Draw(pos, scale, game, 0, 0);
            } else {
                cursor = normalRow.Begin();
                cursor.Draw(pos, scale, game, 0, 0);
        }
        if (i != -1) {
            keys.Append(member ? member->key : KeyNone);
            if (member) {
                Pair ofs;
                Vec2 namePos;
                ofs = (const Pair&)nameOffset;
                ofs.Scale(scale.GX(), scale.GY());
                namePos.x = pos.GX() + ofs.X();
                namePos.y = pos.GY() + ofs.Y();
                Vec2 secondPos;
                ofs = (const Pair&)secondOffset;
                ofs.Scale(scale.GX(), scale.GY());
                secondPos.x = pos.GX() + ofs.X();
                secondPos.y = pos.GY() + ofs.Y();
                Vec2 firstPos;
                ofs = (const Pair&)firstOffset;
                ofs.Scale(scale.GX(), scale.GY());
                firstPos.x = pos.GX() + ofs.X();
                firstPos.y = pos.GY() + ofs.Y();
                Vec2 primaryPos;
                ofs = (const Pair&)primaryOffset;
                ofs.Scale(scale.GX(), scale.GY());
                primaryPos.x = pos.GX() + ofs.X();
                primaryPos.y = pos.GY() + ofs.Y();
                Vec2 secondaryPos;
                ofs = (const Pair&)secondaryOffset;
                ofs.Scale(scale.GX(), scale.GY());
                secondaryPos.x = pos.GX() + ofs.X();
                secondaryPos.y = pos.GY() + ofs.Y();
                if (i == selected) {
                    const Color& c = game->GetColor(highlight);
                    game->DrawText(rowFont, namePos, member->name, c, 0, 1);
                } else {
                    const Color& c = game->GetColor(normal);
                    game->DrawText(rowFont, namePos, member->name, c, 0, 1);
                }
                float x = namePos.x + hitOffset.x * scale.x;
                float y = namePos.y + hitOffset.y * scale.y;
                bounds[i] = Rect(x, y, x + hitSize.x * scale.x, y + hitSize.y * scale.y);
                Vec2 sz1;
                Vec2 sz2;
                Symbols::Iterator it(first);
                for (; it.node != it.end; ++it.node) {
                    sz1 = scale;
                    Sprite* pic = game->First(it.node->key);
                    if (!pic) {
                        pic = game->FirstSmall(it.node->key);
                        sz1.x = smallScale * scale.x;
                        sz1.y = smallScale * scale.y;
                    }
                    if (pic) {
                        int color;
                        if (i == selected)
                            color = member->HasFirst(it.node->key) ? selectedEnabled : selectedDisabled;
                        else
                            color = member->HasFirst(it.node->key) ? enabled : disabled;
                        const Color& c = game->GetColor(color);
                        pic->Render(firstPos, sz1, c, 0, 0, game, -1.0f);
                        firstPos.x += pic->width * sz1.x;
                    }
                }
                it = second.Begin();
                for (; it.node != it.end; ++it.node) {
                    sz2 = scale;
                    Sprite* pic = game->Second(it.node->key);
                    if (!pic) {
                        pic = game->SecondSmall(it.node->key);
                        sz2.x = smallScale * scale.x;
                        sz2.y = smallScale * scale.y;
                    }
                    if (pic) {
                        int color;
                        if (i == selected)
                            color = member->HasSecond(it.node->key) ? selectedEnabled : selectedDisabled;
                        else
                            color = member->HasSecond(it.node->key) ? enabled : disabled;
                        const Color& c = game->GetColor(color);
                        pic->Render(secondPos, sz2, c, 0, 0, game, -1.0f);
                        secondPos.x += pic->width * sz2.x;
                    }
                }
                int a = member->Primary();
                int b = member->Secondary();
                SpriteMap* icons = game->Find(15);
                Sprite* primary = icons->Main(a);
                Sprite* secondary = icons->Main(b);
                if (!primary) primary = icons->Fallback(a);
                if (!secondary) secondary = icons->Fallback(b);
                if (primary) {
                    Vec2 sz;
                    sz.x = iconScale * g_iconScale.x;
                    sz.y = iconScale * g_iconScale.y;
                    if (i == selected) {
                        const Color& c = game->GetColor(selectedEnabled);
                        primary->Render(primaryPos, sz, c, 0, 0, game, -1.0f);
                    } else {
                        const Color& c = game->GetColor(enabled);
                        primary->Render(primaryPos, sz, c, 0, 0, game, -1.0f);
                    }
                }
                if (secondary) {
                    Vec2 sz;
                    sz.x = iconScale * g_iconScale.x;
                    sz.y = iconScale * g_iconScale.y;
                    if (i == selected) {
                        const Color& c = game->GetColor(selectedEnabled);
                        secondary->Render(secondaryPos, sz, c, 0, 0, game, -1.0f);
                    } else {
                        const Color& c = game->GetColor(enabled);
                        secondary->Render(secondaryPos, sz, c, 0, 0, game, -1.0f);
                    }
                }
            }
        }
        const Vec2& s = step;
        pos.x += s.x * scale.x;
        pos.y += s.y * scale.y;
    }
    game->Layout(columnA.offset, columnA.h, columnA.v, pos, scale);
    pos += origin;
    {
        WS label = game->columnA.Text();
        const Color& c = game->GetColor(headerColor);
        game->DrawText(headerFont, pos, label, c, 0, 1);
    }
    game->Layout(columnB.offset, columnB.h, columnB.v, pos, scale);
    pos += origin;
    {
        WS label = game->columnB.Text();
        const Color& c = game->GetColor(headerColor);
        game->DrawText(headerFont, pos, label, c, 0, 1);
    }
    game->Layout(columnC.offset, columnC.h, columnC.v, pos, scale);
    pos += origin;
    {
        WS label = game->columnC.Text();
        const Color& c = game->GetColor(headerColor);
        game->DrawText(headerFont, pos, label, c, 0, 1);
    }
    game->Layout(columnD.offset, columnD.h, columnD.v, pos, scale);
    pos += origin;
    {
        WS label = game->columnD.Text();
        const Color& c = game->GetColor(headerColor);
        game->DrawText(headerFont, pos, label, c, 0, 1);
    }
}
}
