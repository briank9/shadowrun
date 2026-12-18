// STATUS: 17.7% (insn 71.3%) frame now 0x220 = original (one header pos reused via placement new); stack slot ORDER still differs from the original, ebx/edi zero-reg swap, SSE2 operand roles in pos math
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// HUDBuy item menu: header texts, up to eight item rows, then details of the selected item.
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;                                  // 11e86d8

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    void Assign(const wchar_t*);                      // 467320
    void Set(const wchar_t*);                         // 467860
    WS(const wchar_t* text) { Assign(text); }
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    long* Rc() const { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    void Release() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    ~WS() { Release(); }
    WS& operator=(const WS& o) {
        Release();
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator+=(const Vec2& v) { x += v.x; y += v.y; return *this; }
};
inline Vec2 operator*(Vec2 a, const Vec2& b) { Vec2 r; r.x = a.x * b.x; r.y = a.y * b.y; return r; }
inline Vec2 operator+(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
struct Rect {
    float x, y, z, w;
    Rect() { x = y = z = w = 0.0f; }
    Rect(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Arg {                                          // format argument, 2c bytes
    int d[11];
    Arg();                                            // 586510
    ~Arg() throw();                                   // 5865e0
    void SetValue(float v);                           // 585950
    void SetText(const WS& s);                        // 585fa0
};
template<> inline void std::allocator<Arg>::deallocate(Arg* p, size_t) { Mem_FreeOrRelease(p, g_heap); }
template<> inline void std::allocator<Rect>::deallocate(Rect* p, size_t) { Mem_FreeOrRelease(p, g_heap); }
typedef std::vector<Arg> Args;
WS Text_ExpandTimeTokens(const WS& s, const Args& v, int flags);   // 588f90
void WS_Format(WS* out, const wchar_t* fmt, ...);                  // 412400
int __stdcall Obf_Decode(int a, int b, int* out);                  // bbb572

struct Coded { int d; const wchar_t* Text(); };       // 4ea990
struct Col;
struct Game;
struct Sprite {
    void Draw(const Vec2&, const Vec2&, Game*, int, int, float);   // 78ad20
};
struct Game {
    char pad_0[0xec];
    Coded cEC, cF0;
    char pad_f4[0x108 - 0xf4];
    Coded c108;
    char pad_10c[0x138 - 0x10c];
    Coded c138, c13c, c140, c144, c148;
    char pad_14c[0x1a0 - 0x14c];
    Coded c1a0, c1a4;
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);        // 78bb50
    const Col& GetColor(int);                                      // 78bd60
    void DrawText(int, const Vec2&, const WS&, const Col&, int, float);   // 78d000
    Sprite* IconA(int);                                            // 790b00
    Sprite* IconB(int);                                            // 790b80
};
struct SpriteList;
struct Cursor { Sprite** q; };
struct SpriteIt {
    SpriteList* owner;
    Sprite** p;
    Sprite** e;
    SpriteIt() { Sprite*** a = &p; a[0] = 0; a[1] = 0; }
    inline SpriteIt& operator=(const SpriteIt& o);
    bool Done() const { return p == e; }
    Sprite* operator->() const { return *p; }
    void operator++() { ++p; }
};
struct SpriteList {
    int alloc;
    Sprite **first, **last, **cap;
    int f10, f14;
    __declspec(noalias) SpriteIt Begin();                                              // 91de90
};
inline SpriteIt& SpriteIt::operator=(const SpriteIt& o) {
    owner = o.owner;
    if (owner) { p = o.p; e = owner->last; }
    return *this;
}

struct Wallet {
    char pad_0[0x440];
    int k440;
    bool coded;
    int c448, c44c, c450;
    int v454;
    int Money() const {
        if (coded) { int t; Obf_Decode(c44c, c450, &t); return t; }
        return (~k440 & v454) | (~v454 & k440);
    }
    bool Owns(int);                                                // 77d040
};
struct Slots {
    int CountValid(int);                                           // 940f80
    int Capacity(int);                                             // 93f470
    bool CanAdd(int);                                              // 942ba0
};
struct Labels {
    char pad_0[0x6c];
    Coded c6c;
    char pad_70[0x98 - 0x70];
    Coded c98;
    char pad_9c[0xb8 - 0x9c];
    Coded cB8;
    char pad_bc[0xc4 - 0xbc];
    Coded cC4;
};

struct Object;
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                                // 11e8cf0
struct Handle {
    unsigned h;
    __forceinline Object* Resolve() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Object* o = q->obj;
        unsigned t = q->tag;
        unsigned hh = h;
        volatile HandleEntry en;
        en.obj = o;
        en.tag = t;
        unsigned __int64 a = en.tag;
        unsigned __int64 b = hh;
        if (a == b) return en.obj;
        return 0;
    }
};
struct Item {                                                      // 38 bytes
    WS name;
    int id;
    int f8[4];
    int group;                                                     // 18
    int cost;                                                      // 1c
    Handle handle;                                                 // 20
    int count;                                                     // 24
    int f28, f2c;
    WS desc;                                                       // 30
    bool isGroup;                                                  // 34
    bool disabled;                                                 // 35
};
struct TextSpec { Vec2 off; int color; int font; };

struct HUDBuy {
    char pad_0[0x10];
    Vec2 scale;                                                    // 10
    Game* game;                                                    // 18
    char pad_1c[0xb0 - 0x1c];
    bool b0, b1;
    char pad_b2[0xe0 - 0xb2];
    int sel;                                                       // e0
    char pad_e4[0x138 - 0xe4];
    std::vector<Rect> rects;                                       // 138
    char pad_148[0x1b4 - 0x148];
    std::vector<Item> items;                                       // 1b4
    char pad_1c4[0x1fc - 0x1c4];
    int colNormal, colSel, colPoor, colOwnedSel, colOwned;         // 1fc
    char pad_210[0x404 - 0x210];
    int rowFont;                                                   // 404
    char pad_408[0x6c0 - 0x408];
    Vec2 base;                                                     // 6c0
    int alignX, alignY;
    SpriteList frame;                                              // 6d0
    TextSpec moneyText, t6f8, t708, t718, t728, titleText;         // 6e8
    char pad_748[0x768 - 0x748];
    int headFont, headColor;                                       // 768
    int f770;
    Vec2 headA, headB;                                             // 774
    char pad_784[0x78c - 0x784];
    Vec2 rowsOff, rowStep, nameOff, costOff;                       // 78c
    Vec2 detailOff;                                                // 7ac
    SpriteList detailFrame;                                        // 7b4
    int detailColor, detailFont;                                   // 7cc
    Vec2 iconOff, descOff, countOff;                               // 7d4
    char pad_7ec[0x7fc - 0x7ec];
    Vec2 slotsOff;                                                 // 7fc
    int f804;
    Vec2 countStep;                                                // 808
    char pad_810[0x818 - 0x810];
    Vec2 pipOff;                                                   // 818
    char pad_820[0x838 - 0x820];
    SpriteList pips;                                               // 838
    char pad_850[0x868 - 0x850];
    SpriteList selPoor, selNormal, rowOwned, selOwned;             // 868
    Vec2 rectOff, rectSize;                                        // 8c8
    char pad_8d8[0xa4c - 0x8d8];
    SpriteList slotFree, slotUsed;                                 // a4c
    void DrawItems(Vec2, Labels*, Wallet*, Slots*, int);
};

#define DRAW(list, pos, h, v) \
    for (SpriteIt s = (list).Begin(); !s.Done(); ++s) (*s.p)->Draw(pos, factor, game, h, v, -1.0f)
#define DRAW_IT(list, pos, h, v) \
    for (it = (list).Begin(); !it.Done(); ++it) (*it.p)->Draw(pos, factor, game, h, v, -1.0f)

#define TEXT(font, pos, str, color, align) \
    do { const Col& tint = game->GetColor(color); game->DrawText(font, pos, str, tint, align, 1.0f); } while (0)
#define LABEL(font, pos, txt, color, align) \
    do { WS str(txt); TEXT(font, pos, str, color, align); } while (0)

// FUNCTION: 0092f040 ?DrawItems@HUDBuy@@QAEXUVec2@@PAULabels@@PAUWallet@@PAUSlots@@H@Z
void HUDBuy::DrawItems(Vec2 at, Labels* labels, Wallet* wallet, Slots* slots, int)
{
    int count = items.size();
    if (sel < 0) sel = count - 1;
    if (sel >= count) sel = 0;
    float fx = scale.x, fy = scale.y; Vec2 factor(fx, fy);
    Vec2 origin;
    game->Layout(base, alignX, alignY, origin, factor);
    origin.x = origin.x + at.x; origin.y = at.y + origin.y;
    SpriteIt it;
    DRAW_IT(frame, origin, alignX, alignY);
    {
        WS text;
        Vec2 pos = moneyText.off * factor + origin;
        Args args;
        args.push_back(Arg());
        args[0].SetValue((float)wallet->Money());
        text = Text_ExpandTimeTokens(WS(game->c108.Text()), args, 0);
        TEXT(moneyText.font, pos, text, moneyText.color, 1);
        {
            Args args;
            args.push_back(Arg());
            args[0].SetText(items[sel].name);
            new (&pos) Vec2(titleText.off * factor + origin);
            WS title = Text_ExpandTimeTokens(WS(game->c148.Text()), args, 0);
            TEXT(titleText.font, pos, title, titleText.color, 2);
        }
        {
        new (&pos) Vec2(t728.off * factor + origin);
        LABEL(t728.font, pos, game->c144.Text(), t728.color, 0);
        }
        {
        new (&pos) Vec2(t6f8.off * factor + origin);
        LABEL(t6f8.font, pos, game->c138.Text(), t6f8.color, 0);
        }
        {
        new (&pos) Vec2(t708.off * factor + origin);
        if (b1)
            LABEL(t708.font, pos, game->c13c.Text(), colSel, 0);
        else
            LABEL(t708.font, pos, game->c13c.Text(), t708.color, 0);
        }
        {
        new (&pos) Vec2(t718.off * factor + origin);
        if (b0)
            LABEL(t718.font, pos, game->c140.Text(), colSel, 1);
        else
            LABEL(t718.font, pos, game->c140.Text(), t718.color, 1);
        }
    }
    Vec2 row = origin + rowsOff * factor;
    rects.resize(8);
    for (int i = -1; i < 8; ++i) {
        if (i == -1) {
            Vec2 posA = headA * factor + row;
            Vec2 posB = headB * factor + row;
            LABEL(headFont, posA, labels->c6c.Text(), headColor, 0);
            LABEL(headFont, posB, labels->c98.Text(), headColor, 1);
        } else {
            if (i == sel) {
                bool poor = false;
                bool owned = false;
                bool has;
                if (items[i].isGroup) {
                    if (wallet->Money() < items[i].cost || items[i].disabled) poor = true;
                    if (slots->CountValid(items[i].group) > 0) owned = true;
                    has = !slots->CanAdd(items[i].group) || owned;
                } else {
                    if (wallet->Money() < items[i].cost || items[i].disabled) poor = true;
                    has = wallet->Owns(items[i].id);
                }
                if (has) { DRAW(selOwned, row, 1, 1); }
                else if (poor) { DRAW(selPoor, row, 1, 1); }
                else { DRAW(selNormal, row, 1, 1); }
            } else if (i < (int)items.size()) {
                bool owned = false;
                bool has;
                if (items[i].isGroup) {
                    if (slots->CountValid(items[i].group) > 0) owned = true;
                    has = !slots->CanAdd(items[i].group) || owned;
                } else {
                    has = wallet->Owns(items[i].id);
                }
                if (has) { DRAW(rowOwned, row, 1, 1); }
            }
            if (i < (int)items.size()) {
                bool owned = false;
                bool full = false;
                int color;
                if (items[i].isGroup) {
                    if (!slots->CanAdd(items[i].group)) {
                        color = i == sel ? colOwnedSel : colOwned;
                        full = true;
                    } else if (slots->CountValid(items[i].group) > 0) {
                        color = i == sel ? colOwnedSel : colOwned;
                    } else if (wallet->Money() >= items[i].cost && !items[i].disabled) {
                        color = i == sel ? colSel : colNormal;
                    } else {
                        color = colPoor;
                    }
                } else if (wallet->Owns(items[i].id)) {
                    owned = true;
                    color = i == sel ? colOwnedSel : colOwned;
                } else if (wallet->Money() >= items[i].cost && !items[i].disabled) {
                    color = i == sel ? colSel : colNormal;
                } else {
                    color = colPoor;
                }
                WS cost;
                WS name;
                Vec2 namePos = nameOff * factor + row;
                Vec2 costPos = costOff * factor + row;
                name = items[i].name;
                if (items[i].isGroup) {
                    if (items[i].disabled) cost.Set(game->cEC.Text());
                    else if (full) WS_Format(&cost, game->c1a4.Text(), items[i].cost);
                    else WS_Format(&cost, L"%d", items[i].cost);
                } else {
                    if (items[i].disabled) cost.Set(game->cEC.Text());
                    else if (owned) WS_Format(&cost, game->c1a0.Text(), items[i].cost);
                    else WS_Format(&cost, L"%d", items[i].cost);
                }
                TEXT(rowFont, namePos, name, color, 0);
                TEXT(rowFont, costPos, cost, color, 1);
                float rx = rectOff.x * factor.x + namePos.x;
                float ry = rectOff.y * factor.y + namePos.y;
                Rect r(rx, ry, rectSize.x * factor.x + rx, rectSize.y * factor.y + ry);
                rects[i] = r;
            }
        }
        row += rowStep * factor;
    }
    if (items[sel].handle.Resolve()) {
        Vec2 pos = detailOff * factor + origin;
        DRAW_IT(detailFrame, pos, 1, 1);
        Vec2 iconPos = iconOff * factor + pos;
        Sprite* icon = game->IconA(items[sel].id);
        if (icon) icon->Draw(iconPos, factor, game, 0, 0, -1.0f);
        Vec2 descPos = descOff * factor + pos;
        Vec2 countPos = countOff * factor + pos;
        LABEL(detailFont, descPos, items[sel].desc.s, detailColor, 0);
        LABEL(detailFont, countPos, labels->cB8.Text(), detailColor, 0);
        Vec2 pipPos = pipOff * factor + pos;
        int n = items[sel].count;
        if (n != 0) {
            for (int k = 0; k < n; ++k) {
                DRAW_IT(pips, pipPos, 1, 1);
                pipPos.x = pipPos.x + countStep.x; pipPos.y = pipPos.y + countStep.y;
            }
        } else {
            LABEL(detailFont, pipPos, game->cF0.Text(), detailColor, 0);
        }
    } else if (items[sel].isGroup) {
        Vec2 pos = detailOff * factor + origin;
        DRAW_IT(detailFrame, pos, 1, 1);
        Vec2 iconPos = iconOff * factor + pos;
        Sprite* icon = game->IconB(items[sel].group);
        if (icon) icon->Draw(iconPos, factor, game, 0, 0, -1.0f);
        Vec2 descPos = descOff * factor + pos;
        Vec2 slotsPos = slotsOff * factor + pos;
        LABEL(detailFont, descPos, items[sel].desc.s, detailColor, 0);
        LABEL(detailFont, slotsPos, labels->cC4.Text(), detailColor, 0);
        int used = slots->CountValid(items[sel].group);
        int total = slots->Capacity(items[sel].group);
        for (int k = 0; k < total; ++k) {
            if (used <= k) { DRAW_IT(slotFree, pos, 1, 1); }
            else { DRAW_IT(slotUsed, pos, 1, 1); }
        }
    }
}
