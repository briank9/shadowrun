// STATUS: 66.8% code shape matches; stack slots differ: cam spill not sharing the WS slot (orig [esp+0x14]), Map temp shares it instead -> r/pt offsets +8 and an extra loop-align pad
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() throw();                                              // 0x40114f
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct TreeNode { bool IsAncestorOf(TreeNode* other); };       // 0x488ca0
extern TreeNode* g_hologramRoot;                                 // 0x1959cb4

struct Flagged { char pad_0[0xc8]; bool active; };
struct H2 { Flagged* Get(); };                                   // 0x864b10

struct Ent {
    char pad_0[8];
    TreeNode* node;         // +0x8
    char pad_c[0x1c - 0xc];
    H2 h;                   // +0x1c
    char pad_20[0x80 - 0x20];
    float f80;              // +0x80
    Vec3 GetPosition();     // 0x864d10
};
struct Q { Ent* Find(int key); };                                // 0x7d5e30
struct H1 { Q* Get(); };                                         // 0x71ea70

struct Camera { int Project(Vec3* in, Vec3* a, Vec3* b); };     // 0x541220

struct P {
    char pad_0[0x11c];
    H1 h;                   // +0x11c
    Camera* GetValueIfBelowLimit(int idx);                       // 0x6bb330
};
struct H0 { P* Get(); };                                         // 0x6f7fd0

struct Screen { Vec2 Map(const Vec2& in); };                     // 0x6f7f50
extern Screen* g_screen;                                         // 0x1942c18

struct Owner {
    char pad_0[0x460];
    H0 h;                   // +0x460
    void GetScaledVelocity(unsigned idx, WS* str, Vec2* out, float scale);           // 0x78ce90
    void Add(unsigned idx, Vec2* p, WS* str, void* a4, int mode, float f);         // 0x78d000
};

struct Sprite { void Draw(Vec2* pos, Owner* o, float z); };     // 0x8fdd00
struct SpriteVec {
    int pad_0;
    Sprite** begin;
    Sprite** end;
    int GetCount();                                              // 0x8fcd10
};

extern const float g_negOne;    // 0xf0df24
extern const float g_minVal;    // 0xf0b114

namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    char pad_d[0xb];
    Owner* owner;           // +0x18
    void vf0F();            // 0x79cee0
};
struct HUDHologram : HUDElement {
    char pad_1c[0xb0 - 0x1c];
    int fb0;                // +0xb0
    char pad_b4[0xc0 - 0xb4];
    float fc0, fc4;         // +0xc0
    char pad_c8[0xd0 - 0xc8];
    float fd0, fd4;         // +0xd0
    char pad_d8[0xf4 - 0xd8];
    SpriteVec sprites;      // +0xf4
    void vf0F();
};

// FUNCTION: 009090b0
void HUDHologram::vf0F()
{
    Vec2 r;
    HUDElement::vf0F();
    if (!flag_0c) return;
    P* p = owner->h.Get();
    if (!p) return;
    Q* q = p->h.Get();
    if (!q) return;
    Ent* e = q->Find(0xd);
    if (!e) return;
    if (!e->node->IsAncestorOf(g_hologramRoot)) return;
    Flagged* fl = e->h.Get();
    Camera* cam = p->GetValueIfBelowLimit(0);
    Screen* scr = g_screen;
    if (!fl->active) return;
    r.x = e->f80;
    Vec3 pos = e->GetPosition();
    if (!(r.x > 0.0f)) return;
    Vec3 mx, mn;
    if (!cam->Project(&pos, &mn, &mx)) return;
    WS str;
    int i = (int)r.x;
    FormatWideStringAlloc(&str, L"%d.%d", i, (int)((r.x - (float)i) * 10.0));
    r = scr->Map(Vec2(mx.x, mx.y));
    Vec2 pt;
    pt.x = fc0 + r.x;
    pt.y = fc4 + r.y;
    int n = sprites.GetCount();
    for (int k = 0; k < n; k++)
        sprites.begin[k]->Draw(&pt, owner, g_negOne);
    pt.x = fd0 + r.x;
    pt.y = fd4 + r.y;
    Vec2 size;
    owner->GetScaledVelocity(1, &str, &size, 1.0f);
    pt.y = pt.y - size.y;
    owner->Add(1, &pt, &str, &fb0, 0, 1.0f);
}
}
