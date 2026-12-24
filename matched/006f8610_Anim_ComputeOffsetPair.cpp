// STATUS: MATCH
// DOES: [HUD] Gives the HUD of a player its part of the screen; a divided screen has several parts.
// NAME: HudRenderer::PlaceWindow
struct Vec2 { float x, y; };

struct Inner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual int Get54();
};

struct Ent {
    char pad_0[0x460];
    unsigned h460;
    void SetFromCorners(const Vec2& a, const Vec2& b);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Anim {
    unsigned h[5];
    int mode;
    float w18;
    float h1c;
    void ComputeOffsetPair(int i);
};

// FUNCTION: 006f8610
void Anim::ComputeOffsetPair(int i) {
    Ent* ent = (Ent*)Resolve(&g_HandleTable[h[i] & 0xffff], h[i]);
    Inner* in = (Inner*)ResolveMid(&g_HandleTable[ent->h460 & 0xffff], ent->h460);
    int r = in->Get54();
    float w;
    float hh = h1c;
    float x, y;
    switch (mode) {
    case 1:
        hh *= 0.5;
        w = w18;
        x = 0.0f;
        y = 0.0f;
        if (r != 0) y = 1.0f;
        break;
    case 2:
        if (r == 0) {
            hh *= 0.5;
            w = w18;
            x = 0.0f;
            y = 0.0f;
            break;
        }
        hh *= 0.5;
        w = w18 * 0.5;
        y = 1.0f;
        if (r == 2) x = y;
        else x = 0.0f;
        break;
    case 3:
        hh *= 0.5;
        w = w18 * 0.5;
        y = 0.0f;
        if (r == 0 || r == 2) x = 0.0f;
        else x = 1.0f;
        if (r > 1) y = 1.0f;
        break;
    default:
        w = w18;
        x = 0.0f;
        y = 0.0f;
        break;
    }
    __declspec(align(16)) struct { Vec2 mx; Vec2 mn; } rc;
    Vec2& mx = rc.mx;
    Vec2& mn = rc.mn;
    mn.x = x * w + 0.0f;
    mn.y = y * hh + 0.0f;
    mx.x = mn.x + w;
    mx.y = mn.y + hh;
    ent->SetFromCorners(mn, mx);
}
