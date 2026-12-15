// STATUS: 35.7% structure/calls/frame (0x80, and esp,-8, EH 4 states) match; ebx/edi swapped for loop vars, packed vs scalar double narrowing (cvtpd2ps vs cvtsd2ss), Entry(tex) push not sunk into branches, ObjVec dtor zero-stores eliminated
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                    // 0x11e86d8

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t* p);               // 0x467320
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
    WS& operator=(const WS& o) {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); }
        s = o.s;
        if (s != 0) InterlockedIncrement(Rc());
        return *this;
    }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
inline Vec2 Mul(const Vec2& a, const Vec2& b) { return Vec2((double)a.x * b.x, (double)a.y * b.y); }
inline Vec2 Add(const Vec2& a, const Vec2& b) { return Vec2((double)a.x + b.x, (double)a.y + b.y); }
struct Rect {
    float x, y, z, w;
    Rect() { x = y = z = w = 0.0f; }
    Rect(float x0, float y0, float x1, float y1) : x(x0), y(y0), z(x1), w(y1) {}
};

struct RIt { Rect* p; RIt() {} RIt(Rect* q) : p(q) {} };
struct RVec {
    int al;
    Rect* first;
    Rect* last;
    Rect* end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    void _Insert_n(Rect* where, unsigned n, const Rect& v);   // 0x924c50
    RIt erase(Rect* f, Rect* l);                              // 0x9245f0
    __forceinline void resize(unsigned n, Rect v) {
        if (size() < n) _Insert_n(last, n - size(), v);
        else if (n < size()) erase(first + n, last);
    }
    __forceinline void resize(unsigned n) { resize(n, Rect()); }
    Rect& operator[](unsigned i) { return first[i]; }
};

struct Obj {
    int d[11];
    Obj();                    // 0x586510
    ~Obj();                   // 0x5865e0
    void SetValue(float v);   // 0x585950
};
struct ObjVec {
    int al;
    Obj* first;
    Obj* last;
    Obj* end;
    ObjVec() : first(0), last(0), end(0) {}
    static void Destroy(Obj* f, Obj* l) { for (; f != l; ++f) f->~Obj(); }
    void Tidy() {
        if (first != 0) {
            Destroy(first, last);
            Mem_FreeOrRelease(first, g_heap);
        }
        first = 0, last = 0, end = 0;
    }
    ~ObjVec() { Tidy(); }
    void push_back(const Obj& o);  // 0x5a7fd0
};
WS __cdecl Text_ExpandTimeTokens(const WS& s, ObjVec& v, int flags);   // 0x588f90
int __stdcall Ordinal_5020(int a, int b, unsigned* out);                 // 0xbbb572

struct Coded { int d; const wchar_t* Decode(); };  // 0x4ea990

struct Owner {
    char pad_0[0x108];
    Coded c108;
    Coded c10c;
    void Calc(const Vec2& p, int h, int v, Vec2& out, const Vec2& scale);   // 0x78bb50
    int Entry(int i);                                                       // 0x78bd60
    void Fmt(int a, Vec2* p, WS* s, int e, int mode, float f);              // 0x78d000
};
struct Item;
struct Slot;
struct Item {
    void Fwd(Vec2* p, Vec2* scale, Owner* o, int h, int v, float f);              // 0x78ad20
    void Build(Vec2* p, Vec2* scale, int e, int h, int v, Owner* o, float f);     // 0x789fc0
};
struct Slot {
    Item* p;
    void Fwd(Vec2* a, Vec2* s, Owner* o, int h, int v, float f) { p->Fwd(a, s, o, h, v, f); }
    void Build(Vec2* a, Vec2* s, int e, int h, int v, Owner* o, float f) { p->Build(a, s, e, h, v, o, f); }
};
struct ItemList;
struct ItemIt { ItemList* owner; Item** p; Item** e; };
struct ItemList {
    int a;
    Item** first;
    Item** last;
    ItemIt* Begin(ItemIt* out);     // 0x91de90
};
struct Player {
    char pad_0[0x440];
    unsigned k440;
    bool coded;
    char pad_445[0x44c - 0x445];
    int c44c;
    int c450;
    unsigned v454;
};

struct Rig {
    char pad_0[0x10];
    float sx, sy;
    Owner* owner;
    char pad_1c[0xe0 - 0x1c];
    int sel;
    char pad_e4[0x108 - 0xe4];
    RVec rects;
    char pad_118[0x1e8 - 0x118];
    WS* names;
    char pad_1ec[0x1fc - 0x1ec];
    int texA;
    int texB;
    char pad_204[0x244 - 0x204];
    Vec2 base;
    int h24c;
    int v250;
    ItemList list;
    char pad_260[0x26c - 0x260];
    Vec2 base2;
    int h274;
    int v278;
    int i27c;
    Vec2 step;
    int e288;
    int e28c;
    std::vector<Slot> items;
    char pad_2a0[0x2a8 - 0x2a0];
    Vec2 r0;
    Vec2 r1;
    Vec2 off1;
    int e2c0;
    int i2c4;
    Vec2 off2;
    int e2d0;
    int i2d4;
    void Update(float x, float y, int a, Player* pl, int b, int c);
};

// FUNCTION: 0092a1b0
void Rig::Update(float x, float y, int a, Player* pl, int b, int c)
{
    int n = items.size();
    if (sel < 0) sel = 3;
    if (sel >= 4) sel = 0;
    Vec2 scale(sx, sy);
    Vec2 pos;
    owner->Calc(base, h24c, v250, pos, scale);
    pos.x = (double)x + pos.x;
    pos.y = (double)y + pos.y;
    {
        ItemIt tmp;
        ItemIt* it = list.Begin(&tmp);
        if (it->owner) {
            Item** p = it->p;
            Item** end = it->owner->last;
            for (; p != end; ++p)
                (*p)->Fwd(&pos, &scale, owner, h24c, v250, -1.0f);
        }
    }
    Vec2 pos2;
    owner->Calc(base2, h274, v278, pos2, scale);
    pos2.x = (double)x + pos2.x;
    pos2.y = (double)y + pos2.y;
    rects.resize(n);
    for (int i = 0; i < n; i += 2) {
        int k = i / 2;
        int tex;
        if (k == sel) {
            int e = owner->Entry(e28c);
            items[i].Build(&pos, &scale, e, h24c, v250, owner, -1.0f);
            e = owner->Entry(e288);
            items[i + 1].Build(&pos, &scale, e, h24c, v250, owner, -1.0f);
            tex = texB;
        } else {
            items[i].Fwd(&pos, &scale, owner, h24c, v250, -1.0f);
            items[i + 1].Fwd(&pos, &scale, owner, h24c, v250, -1.0f);
            tex = texA;
        }
        int e = owner->Entry(tex);
        owner->Fmt(i27c, &pos2, &names[k], e, 2, 1.0f);
        float rx = (double)r0.x * scale.x + pos2.x;
        float ry = (double)r0.y * scale.y + pos2.y;
        rects[k] = Rect(rx, ry, (double)r1.x * scale.x + rx, (double)r1.y * scale.y + ry);
        pos2.x = (double)step.x * scale.x + pos2.x;
        pos2.y = (double)scale.y * step.y + pos2.y;
    }
    WS s3;
    Vec2 o = off1;
    Vec2 m = Mul(o, scale);
    Vec2 p3;
    p3.x = (double)m.x + pos.x;
    p3.y = (double)m.y + pos.y;
    {
    ObjVec v;
    v.push_back(Obj());
    unsigned val;
    if (pl->coded) {
        unsigned t;
        Ordinal_5020(pl->c44c, pl->c450, &t);
        val = t;
    } else {
        unsigned a = pl->v454, b = pl->k440;
        val = (~a & b) | (~b & a);
    }
    v.first->SetValue((float)(int)val);
    {
        WS s1(owner->c108.Decode());
        s3 = Text_ExpandTimeTokens(s1, v, 0);
    }
    int e = owner->Entry(e2c0);
    owner->Fmt(i2c4, &p3, &s3, e, 1, 1.0f);
    o = off2;
    m = Mul(o, scale);
    p3.x = (double)m.x + pos.x;
    p3.y = (double)m.y + pos.y;
    {
        WS s4(owner->c10c.Decode());
        e = owner->Entry(e2d0);
        owner->Fmt(i2d4, &p3, &s4, e, 0, 1.0f);
    }
    }
}
