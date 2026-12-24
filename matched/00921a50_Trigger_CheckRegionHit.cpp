// STATUS: MATCH
// DOES: [HUD] Buy screen: finds out which of its buttons is under the mouse pointer.
// NAME: sr::HUDBuy::FindButtonAt
// The rect test and the offset add exist in several equivalent __forceinline forms below. They compute the same thing and
// differ only in operand order; which site uses which form was found by search, so the original's own split is not known.
struct Vec2 {
    float x, y;
    Vec2() {}
    float X() const { return x; } float Y() const { return y; }
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
    Vec2& operator=(const Vec2& o) { x = o.x; y = o.y; return *this; }
    Vec2 operator*(const Vec2& o) const { return Vec2(x * o.x, y * o.y); }
    friend Vec2 operator+(const Vec2& p, const Vec2& o) { return Vec2(p.x + o.x, p.y + o.y); }
    Vec2 Scaled(float a, float b) const { return Vec2(x * a, y * b); }
    Vec2& operator+=(const Vec2& o) { x += o.x; y += o.y; return *this; }
};

struct Rect {
    Vec2 pos;
    Vec2 size;
};

struct Region {
    int pad0[2];
    int a;
    int b;
    int pad10[(0x88 - 0x10) / 4];
    Rect r0;
    Rect r1;
    Rect r2;
};

struct P20 { char pad[0x20]; };
struct P2e0 { char pad[0x2e0]; };
struct B3 { int z; void h(); };
struct R2 : P20, B3 {};
struct B2 { int z; R2* g(); };
struct R1 : P2e0, B2 {};
struct C1 { int z; R1* f(); };

struct Owner {
    char pad0[0x58];
    char enabled;
    char pad59[0x460 - 0x59];
    C1 c1;
    void GetPos(Region* r, int a, int b, Vec2* out);
};

struct Trigger {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Fire(int evt, float x, float y, int one);

    int pad4[3];
    Vec2 scale;     // 0x10
    Owner* owner;   // 0x18
    int pad1c[2];
    Vec2 offset;    // 0x24
    char pad2c[0xb0 - 0x2c];
    bool hitB;      // 0xb0
    bool hitA;      // 0xb1
    bool hitC;      // 0xb2
    char padb3[0xe4 - 0xb3];
    int mode;       // 0xe4
    char pade8[0xf8 - 0xe8];
    Vec2 pt;        // 0xf8
    char pad100[0x2d8 - 0x100];
    Region reg4;    // 0x2d8
    char padx[0x4a8 - 0x2d8 - sizeof(Region)];
    Region reg2;    // 0x4a8
    char pady[0x6c0 - 0x4a8 - sizeof(Region)];
    Region reg3;    // 0x6c0
    char padz[0x8d8 - 0x6c0 - sizeof(Region)];
    Region reg1;    // 0x8d8

    __forceinline bool InsideScaled(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        Vec2 tl = r.pos.Scaled(scale.x, scale.y) + pos;
        if (x >= tl.x && y >= tl.y) {
            Vec2 br = r.size * scale + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline bool InsideScaledXY(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        Vec2 tl = r.pos.Scaled(scale.X(), scale.Y()) + pos;
        if (x >= tl.x && y >= tl.y) {
            Vec2 br = r.size * scale + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline bool Inside(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        Vec2 tl = scale * r.pos + pos;
        if (x >= tl.x && y >= tl.y) {
            Vec2 br = r.size * scale + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline bool InsideSizeRef(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        Vec2 tl = scale * r.pos + pos;
        if (x >= tl.x && y >= tl.y) {
            const Vec2& size = r.size;
            Vec2 br = scale * size + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline bool InsideScaledSizeRef(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        Vec2 tl = r.pos.Scaled(scale.x, scale.y) + pos;
        if (x >= tl.x && y >= tl.y) {
            const Vec2& size = r.size;
            Vec2 br = scale * size + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline bool InsideScaleRef(const Rect& r, const Vec2& pos, const float& x, const float& y)
    {
        const Vec2& s = scale;
        Vec2 tl = s * r.pos + pos;
        if (x >= tl.x && y >= tl.y) {
            Vec2 br = r.size * scale + tl;
            if (x <= br.x && y <= br.y)
                return true;
        }
        return false;
    }
    __forceinline void AddOffset(Vec2& out) { out.x += offset.x; out.y += offset.y; }
    __forceinline void AddOffsetRef(Vec2& out, const Vec2& offset) { const Vec2& o = offset; out.x += o.x; out.y += o.y; }
    __forceinline void AddTo(Vec2& out, const Vec2& offset) { out += offset; }
    bool CheckRegionHit(float px, float py, bool fire);
};

// FUNCTION: 00921a50 ?CheckRegionHit@Trigger@@QAE_NMM_N@Z
bool Trigger::CheckRegionHit(float px, float py, bool fire)
{
    if (!owner->enabled)
        return false;
    px = pt.x;
    py = pt.y;
    R1* a = owner->c1.f();
    R2* b = a->g();
    b->h();
    float x = pt.x;
    float y = pt.y;
    hitB = false;
    hitA = false;
    hitC = false;
    Vec2 pos;
    bool f = fire;
    switch (mode) {
    case 4:
        owner->GetPos(&reg4, reg4.a, reg4.b, &pos);
        AddTo(pos, offset);
        if (InsideScaledXY(reg4.r0, pos, x, y)) {
            hitA = true;
            if (f) { Fire(0x52, px, py, 1); return true; }
        }
        if (InsideSizeRef(reg4.r1, pos, x, y)) {
            hitB = true;
            if (f) { Fire(0x1d, px, py, 1); return true; }
        }
        if (InsideScaleRef(reg4.r2, pos, x, y)) {
            hitC = true;
            if (f) { Fire(0x53, px, py, 1); return true; }
        }
        break;
    case 1:
        owner->GetPos(&reg1, reg1.a, reg1.b, &pos);
        AddOffsetRef(pos, offset);
        if (InsideScaledXY(reg1.r0, pos, x, y)) {
            hitA = true;
            if (f) { Fire(0x52, px, py, 1); return true; }
        }
        if (Inside(reg1.r1, pos, x, y)) {
            hitB = true;
            if (f) { Fire(0x1d, px, py, 1); return true; }
        }
        break;
    case 2:
        owner->GetPos(&reg2, reg2.a, reg2.b, &pos);
        AddOffset(pos);
        if (InsideScaled(reg2.r0, pos, x, y)) {
            hitA = true;
            if (f) { Fire(0x52, px, py, 1); return true; }
        }
        if (Inside(reg2.r1, pos, x, y)) {
            hitB = true;
            if (f) { Fire(0x1d, px, py, 1); return true; }
        }
        break;
    case 3:
        owner->GetPos(&reg3, reg3.a, reg3.b, &pos);
        AddTo(pos, offset);
        if (InsideScaledSizeRef(reg3.r0, pos, x, y)) {
            hitA = true;
            if (f) { Fire(0x52, px, py, 1); return true; }
        }
        if (Inside(reg3.r1, pos, x, y)) {
            hitB = true;
            if (f) { Fire(0x1d, px, py, 1); return true; }
        }
        break;
    }
    return false;
}
