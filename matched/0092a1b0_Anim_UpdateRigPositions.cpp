// STATUS: 99.2% 603 of 607 instructions exact. Left: add esp,0x10 and the IAT load after Text_ExpandTimeTokens are swapped (3 rows), one EH state number is 5 instead of 4;
// both come from the explicit this->~WS() in WS::operator= (without it the zero constant takes ebx for the whole function, 13.6%).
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
        this->~WS();
        const wchar_t* p = s.data; data = p;
        if (p) InterlockedIncrement((long*)p - 1);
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
    T& operator[](int n) { T* p = first; p += n; return *p; }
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

struct Pair;
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& Set(const Vec2& a, const Pair& b);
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
struct Game {
    char pad[0xec];
    Label locked, empty;
    char padf4[0x108-0xf4];
    Label balance, balance2;
    char pad110[0x124-0x110];
    Label title, previous, next, item, selection;
    char pad138[0x1a0-0x138];
    Label ownedPrice;
    const Color& GetColor(int);                                    // 0078bd60
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 0078bb50
    void DrawText(int, const Vec2&, const WS&, const Color&, int, float); // 0078d000
};
struct Sprite {
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);   // 0078ad20
    void DrawColored(const Vec2&, const Vec2&, const Color&, int, int, Game*, float); // 00789fc0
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
    char pad[0x440];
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
        return Decode(value, mask);
    }
    bool Has(int);                                                // 0077d060
};
struct SpriteRef {
    Sprite* sprite;
    Sprite* operator->() const { return sprite; }
    __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game, const int& h, const int& v, float f) const { sprite->Draw(pos, scale, game, h, v, f); }
    __forceinline void DrawColored(const Vec2& pos, const Vec2& scale, const Color& c, const int& h, const int& v, Game*& game, float f) const { sprite->DrawColored(pos, scale, c, h, v, game, f); }
};
struct TextStyle {
    Vec2 offset;
    int color, font;
};

struct Rig {
    char pad0[0x10];
    Vec2 factor;
    Game* game;
    char pad1c[0xe0-0x1c];
    int selected;
    char pade4[0x108-0xe4];
    Vector<Rect> bounds;
    char pad118[0x1e4-0x118];
    Vector<WS> names;
    char pad1f4[0x1fc-0x1f4];
    int normal, highlight;
    char pad204[0x244-0x204];
    Vec2 offset;
    int horizontal, vertical;
    Sprites background;
    Vec2 listStart;
    int listHorizontal, listVertical, rowFont;
    Vec2 step;
    int iconColor, iconHighlight;
    Vector<SpriteRef> icons;
    char pad2a0[0x2a8-0x2a0];
    Vec2 hitOffset, hitExtent;
    TextStyle balance, title;
    void Update(Vec2, int, Player*, int, int);
};

// FUNCTION: 0092a1b0
void Rig::Update(Vec2 at, int, Player* player, int, int) {
    Pair ofs;
    int count = icons.Size();
    if (selected < 0) selected = 3;
    if (selected >= 4) selected = 0;
    Vec2 scale;
    scale = factor;
    Vec2 origin;
    game->Layout(offset, horizontal, vertical, origin, scale);
    origin += at;
    Sprites::Iterator cursor;
    cursor = background.Begin();
    cursor.Draw(origin, scale, game, horizontal, vertical);
    Vec2 row;
    game->Layout(listStart, listHorizontal, listVertical, row, scale);
    row += at;
    bounds.Resize(count);
    for (int i = 0; i < count; i += 2) {
        int k = i / 2;
        if (k == selected) {
            {
                const Color& c = game->GetColor(iconHighlight);
                icons[i].DrawColored(origin, scale, c, horizontal, vertical, game, -1.0f);
            }
            {
                const Color& c = game->GetColor(iconColor);
                icons[i + 1].DrawColored(origin, scale, c, horizontal, vertical, game, -1.0f);
            }
            const Color& c = game->GetColor(highlight);
            game->DrawText(rowFont, row, names[k], c, 2, 1);
        } else {
            icons[i].Draw(origin, scale, game, horizontal, vertical, -1.0f);
            icons[i + 1].Draw(origin, scale, game, horizontal, vertical, -1.0f);
            const Color& c = game->GetColor(normal);
            game->DrawText(rowFont, row, names[k], c, 2, 1);
        }
        float x = row.x + hitOffset.x * scale.x;
        float y = row.y + hitOffset.y * scale.y;
        bounds[k] = Rect(x, y, x + hitExtent.x * scale.x, y + hitExtent.y * scale.y);
        row.x += step.x * scale.x;
        row.y += scale.y * step.y;
    }
    {
    WS text;
    ofs = (const Pair&)balance.offset;
    ofs.Scale(scale.x, scale.y);
    const Vec2& pos = Vec2().Set(origin, ofs);
    Arguments args;
    args.Append(Value());
    args[0].Set(float(player->Balance()));
    text = Text_ExpandTimeTokens(game->balance.Text(), &args, 0);
    {
        const Color& c = game->GetColor(balance.color);
        game->DrawText(balance.font, pos, text, c, 1, 1);
    }
    ofs = (const Pair&)title.offset;
    ofs.Scale(scale.x, scale.y);
    const Vec2& pos2 = Vec2().Set(origin, ofs);
    {
        WS label = game->balance2.Text();
        const Color& c = game->GetColor(title.color);
        game->DrawText(title.font, pos2, label, c, 0, 1);
    }
    }
}
