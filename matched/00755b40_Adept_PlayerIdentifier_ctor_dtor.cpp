// STATUS: MATCH
// DOES: [Bots] Adds a number of bots with random names to a team.
// NAME: sr::srGameType::AddBots
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* d, unsigned n, const wchar_t* s, unsigned c);
extern char g_disabled;

struct Token { unsigned lo, hi; void Generate(); };
inline Token MakeToken() { Token t; t.Generate(); return t; }
struct Name {
    wchar_t s[32];
    Name(const wchar_t* src) { memset(s, 0, 0x40); wcsncpy_s(s, 0x20, src, 0x1f); s[31] = 0; }
};   // 0x62f9b0

struct DescBase {
    char str[0x44];
    Token id;
    DescBase() { id.Generate(); }
};

struct DescMid : DescBase {
    virtual void f0();
    DescMid() { str[0] = 0; }
};

struct Desc : DescMid {
    virtual void f0();
    Desc() {}
};

struct Obj { virtual void v(); };
struct Created;
struct Ctx { int pad[0x2c / 4]; void* f2c; };

Created* __cdecl ParamError_Create(Desc* d, wchar_t* name, void* who, void* ctx);   // 0x8fbd40

namespace Adept {
struct PlayerIdentifier {
    virtual void v0();
    int pad[(0x108 - 4) / 4];
    int m_108;
    const wchar_t* PickName();   // 0x5925d0
    void Spawn(Ctx* ctx, int count);
};
}

struct Created {
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g)
    virtual void Set(int);
};

struct PIV {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o) V8(p) V8(q)
    virtual void q8(); virtual void q9(); virtual void qa(); virtual void qb();
    virtual void Add(Created* c, int a, int b, int d);
};

// FUNCTION: 00755b40
void Adept::PlayerIdentifier::Spawn(Ctx* ctx, int count)
{
    if (g_disabled) return;
    for (int i = 0; i < count; ++i) {
        int bufi[16];
        wchar_t* buf = (wchar_t*)bufi;
        Desc d;
        const wchar_t* src = PickName();
        memset(buf, 0, 0x40);
        wcsncpy_s(buf, 0x20, src, 0x1f);
        buf[31] = 0;
        Created* c = ParamError_Create(&d, buf, &m_108, ctx->f2c);
        c->Set(1);
        ((PIV*)this)->Add(c, 0, 0, 1);
    }
}
