// STATUS: 16.0% Roster layout, text, icons and hit rectangles. SSE2 scheduling and temporary offsets differ.
// Roster keys are copied individually when an iterator range is erased.
struct Key {
    unsigned id;
    Key() {}
    Key(unsigned n) : id(n) {}
    Key& operator=(const Key& other) { id=other.id; return *this; }
};
struct Keys;
struct Alloc {};
void __cdecl FillKeys(Key*, unsigned, const Key*, Keys*, Alloc, bool); // 00923f20
struct Keys {
    int allocator;
    Key *first, *last, *end;
    void Insert(Key*, unsigned, const Key&);                       // 00925b60
    __forceinline void Append(const Key& k) {
        unsigned n = first ? unsigned(last-first) : 0;
        if (first && n < unsigned(end-first)) {
            Key* at = last;
            FillKeys(at,1,&k,this,Alloc(),false);
            last = at+1;
        } else Insert(last,1,k);
    }
    __forceinline void Erase(Key* begin, Key* limit) {
        if (begin != limit) {
            Key* source = limit;
            Key* stop=last;
            while (source != stop) { *begin = *source; ++source; ++begin; }
            last = begin;
        }
    }
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();             // 00466680
void __stdcall Ordinal_5020(int, int, int*);                        // 00bbb572
extern void* g_heap;                                               // 011e86d8
extern const float g_negOne;                                       // 00f0df24

struct WS {
    const wchar_t* data;
    void Assign(const wchar_t*);                                   // 00467320
    WS() : data(0) {}
    __forceinline WS(const wchar_t* s) { Assign(s); }
    WS(const WS& s) : data(s.data) { Retain(); }
    long* Count() const { return (long*)data - 1; }
    __forceinline void Retain() { if (data) InterlockedIncrement(Count()); }
    __forceinline void Release() {
        if (data && InterlockedDecrement(Count()) == 0)
            Mem_FreeOrRelease(Count(), g_heap);
    }
    __forceinline WS& operator=(const WS& s) {
        Release();
        data = s.data;
        Retain();
        return *this;
    }
    __forceinline ~WS() { Release(); }
};
struct Value {
    char pad[0x2c];
    Value();                                                       // 00586510
    ~Value();                                                      // 005865e0
    void Set(float);                                               // 00585950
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
    Arguments() { first = last = end = 0; }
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
    __forceinline Vec2 operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
    __forceinline Vec2 operator*(const Vec2& v) const { Vec2 out=*this; out.x*=v.x; out.y*=v.y; return out; }
    __forceinline Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }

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
        Iterator() {}
        __forceinline void operator=(const Iterator& rhs) {
            owner = rhs.owner;
            if (owner) {
                node = rhs.node;
                end = owner->last;
            }
        }
        __forceinline void Draw(const Vec2& pos, const Vec2& scale, Game*& game, int h, int v) {
            while (node != end) {
                (*node)->Draw(pos, scale, game, h, v, g_negOne);
                ++node;
            }
        }
    };
    Iterator* Begin(Iterator*);                                             // 0091de90
};
struct Player {
    char pad[0x128];
    unsigned key;
    char pad12c[0x440-0x12c];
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
};

struct TextStyle { Vec2 offset; int color, font; };
struct Anchor { Vec2 offset; int h, v; };
struct Context { char pad[0x58]; int value; };
struct Member {
    int pad, key;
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
    struct Cursor { Symbols* owner; Symbol* node; };
    Cursor* Begin(Cursor*);                                        // 00924520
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

    void FUN_009316c0(float, float, Context*, Player*, int, Directory*);
};

// FUNCTION: 009316c0 ?FUN_009316c0@HUDBuy@sr@@QAEXMMPAUContext@@PAUPlayer@@HPAUDirectory@@@Z
void HUDBuy::FUN_009316c0(float x, float y, Context* context, Player* player, int, Directory* directory) {
    Roster* roster = directory->Find(&player->key);
    int count = directory->Count(roster);
    if (selected < 0) selected = count-1;
    if (selected >= count) selected = 0;
    keys.Erase(keys.first,keys.last);

    Vec2 scale;
    scale.x = factor.x; scale.y = factor.y;
    Vec2 pos;
    game->Layout(panel.offset, panel.h, panel.v, pos, scale);
    pos.x = x + pos.x; pos.y += y;
    Sprites::Iterator cursor;
    cursor.node = cursor.end = 0;
    Sprites::Iterator init;
    cursor = *background.Begin(&init);
    cursor.Draw(pos,scale,game,panel.h,panel.v);

    {
        WS text;
        Vec2 at = balance.offset * scale + pos;
        Arguments args;
        args.Append(Value());
        args[0].Set(float(player->Balance()));
        text = Text_ExpandTimeTokens(game->balance.Text(), &args, 0);
        game->DrawText(balance.font,at,text,game->GetColor(balance.color),1,1);
        at = caption.offset * scale + pos;
        {
            WS label = game->caption.Text();
            game->DrawText(caption.font,at,label,game->GetColor(caption.color),0,1);
        }
        at = title.offset * scale + pos;
        {
            WS label = game->title.Text();
            game->DrawText(title.font,at,label,game->GetColor(title.color),0,1);
        }
        at = previous.offset * scale + pos;
        if (prevActive) {
            WS label = game->previous.Text();
            game->DrawText(previous.font,at,label,game->GetColor(highlight),0,1);
        } else {
            WS label = game->previous.Text();
            game->DrawText(previous.font,at,label,game->GetColor(previous.color),0,1);
        }
        at = next.offset * scale + pos;
        if (nextActive) {
            WS label = game->next.Text();
            game->DrawText(next.font,at,label,game->GetColor(highlight),1,1);
        } else {
            WS label = game->next.Text();
            game->DrawText(next.font,at,label,game->GetColor(next.color),1,1);
        }
        at = counter.offset * scale + pos;
        Arguments values;
        values.Append(Value());
        values[0].Set(float(context->value));
        text = Text_ExpandTimeTokens(game->counter.Text(), &values, 0);
        if (counterActive)
            game->DrawText(counter.font,at,text,game->GetColor(highlight),1,1);
        else
            game->DrawText(counter.font,at,text,game->GetColor(counter.color),1,1);
    }
    game->Layout(start.offset,start.h,start.v,pos,scale);
    pos.x = x + pos.x; pos.y += y;
    Rect rect;
    bounds.Resize(8,rect);
    for (int i=-1; i<8; ++i) {
        Member* member = 0;
        if (i == -1) {
            Sprites::Iterator it;
            cursor = *headerRow.Begin(&it);
            cursor.Draw(pos,scale,game,0,0);
        } else {
            int n = 0;
            Roster::Cursor scan(&roster->list);
            for (Member* entry=scan.Get(); entry; entry=scan.Get()) {
                scan.Advance();
                if (!entry->hidden) {
                    if (n == i) { member = entry; break; }
                    ++n;
                }
            }
            if (i == selected) {
                Sprites::Iterator it;
                cursor = *selectedRow.Begin(&it);
                cursor.Draw(pos,scale,game,0,0);
            } else if (!member) {
                Sprites::Iterator it;
                cursor = *emptyRow.Begin(&it);
                cursor.Draw(pos,scale,game,0,0);
            } else {
                Sprites::Iterator it;
                cursor = *normalRow.Begin(&it);
                cursor.Draw(pos,scale,game,0,0);
            }
            Key key = member ? member->key : 0;
            keys.Append(key);
            if (member) {
                Vec2 namePos = nameOffset * scale + pos;
                Vec2 secondPos = secondOffset * scale + pos;
                Vec2 firstPos = firstOffset * scale + pos;
                Vec2 primaryPos = primaryOffset * scale + pos;
                Vec2 secondaryPos = secondaryOffset * scale + pos;
                if (i == selected)
                    game->DrawText(rowFont,namePos,member->name,game->GetColor(highlight),0,1);
                else
                    game->DrawText(rowFont,namePos,member->name,game->GetColor(normal),0,1);
                rect.x = hitOffset.x*scale.x + namePos.x;
                rect.y = hitOffset.y*scale.y + namePos.y;
                rect.right = hitSize.x*scale.x + rect.x;
                rect.bottom = hitSize.y*scale.y + rect.y;
                bounds[i] = rect;
                Symbol* node = first.first;
                Symbol* end = first.last;
                for (; node != end; ++node) {
                    Vec2 sz;
                    sz = scale;
                    Sprite* pic = game->First(node->key);
                    if (!pic) {
                        pic = game->FirstSmall(node->key);
                        sz = Vec2(smallScale*scale.x,smallScale*scale.y);
                    }
                    if (pic) {
                        int color;
                        if (i == selected)
                            color = member->HasFirst(node->key) ? selectedEnabled : selectedDisabled;
                        else
                            color = member->HasFirst(node->key) ? enabled : disabled;
                        pic->Render(firstPos,sz,game->GetColor(color),0,0,game,g_negOne);
                        firstPos.x += pic->width * sz.x;
                    }
                }
                Symbols::Cursor iter;
                Symbols::Cursor* begin = second.Begin(&iter);
                if (begin->owner) {
                    node = begin->node;
                    end = begin->owner->last;
                }
                for (; node != end; ++node) {
                    Vec2 sz;
                    sz = scale;
                    Sprite* pic = game->Second(node->key);
                    if (!pic) {
                        pic = game->SecondSmall(node->key);
                        sz = Vec2(smallScale*scale.x,smallScale*scale.y);
                    }
                    if (pic) {
                        int color;
                        if (i == selected)
                            color = member->HasSecond(node->key) ? selectedEnabled : selectedDisabled;
                        else
                            color = member->HasSecond(node->key) ? enabled : disabled;
                        pic->Render(secondPos,sz,game->GetColor(color),0,0,game,g_negOne);
                        secondPos.x += pic->width * sz.x;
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
                    Vec2 sz(iconScale*g_iconScale.x, iconScale*g_iconScale.y);
                    if (i == selected)
                        primary->Render(primaryPos,sz,game->GetColor(selectedEnabled),0,0,game,g_negOne);
                    else
                        primary->Render(primaryPos,sz,game->GetColor(enabled),0,0,game,g_negOne);
                }
                if (secondary) {
                    Vec2 sz(iconScale*g_iconScale.x, iconScale*g_iconScale.y);
                    if (i == selected)
                        secondary->Render(secondaryPos,sz,game->GetColor(selectedEnabled),0,0,game,g_negOne);
                    else
                        secondary->Render(secondaryPos,sz,game->GetColor(enabled),0,0,game,g_negOne);
                }
            }
        }
        pos.x += step.x * scale.x;
        pos.y += step.y * scale.y;
    }

    game->Layout(columnA.offset,columnA.h,columnA.v,pos,scale);
    pos.x = x + pos.x; pos.y += y;
    {
        WS label = game->columnA.Text();
        game->DrawText(headerFont,pos,label,game->GetColor(headerColor),0,1);
    }
    game->Layout(columnB.offset,columnB.h,columnB.v,pos,scale);
    pos.x = x + pos.x; pos.y += y;
    {
        WS label = game->columnB.Text();
        game->DrawText(headerFont,pos,label,game->GetColor(headerColor),0,1);
    }
    game->Layout(columnC.offset,columnC.h,columnC.v,pos,scale);
    pos.x = x + pos.x; pos.y += y;
    {
        WS label = game->columnC.Text();
        game->DrawText(headerFont,pos,label,game->GetColor(headerColor),0,1);
    }
    game->Layout(columnD.offset,columnD.h,columnD.v,pos,scale);
    pos.x = x + pos.x; pos.y += y;
    {
        WS label = game->columnD.Text();
        game->DrawText(headerFont,pos,label,game->GetColor(headerColor),0,1);
    }
}
}
