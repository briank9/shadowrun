// STATUS: MATCH
// DOES: [Magic] Stores two places in the network record of a magic, for all 32 players or in the common record, unless places are already waiting there.
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Slot {
    char pad0[3];
    bool set;
    int pad4;
    Vec3 b;
    Vec3 a;
    int count;
    void Apply(const Vec3* pa, const Vec3* pb) {
        if (!set) {
            count = 1;
            set = true;
            a = *pa;
            b = *pb;
        }
    }
};

struct Group { Slot s[9]; };

struct Src { virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c(); virtual void f10();
    virtual void f14(); virtual void f18(); virtual void f1c(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2c(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3c(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual int Index(); };

struct Cfg { char pad[0x10d]; bool mode; };
extern Cfg* g_cfg;

struct Obj {
    char pad[0x27c];
    Group g[33];
    void SetSlot(Src* src, const Vec3* a, const Vec3* b);
};

// FUNCTION: 00982c30
void Obj::SetSlot(Src* src, const Vec3* a, const Vec3* b)
{
    int idx = src->Index();
    if (g_cfg->mode) {
        for (int i = 1; i < 33; i++)
            g[i].s[idx].Apply(a, b);
    } else {
        if (!g[0].s[idx].set) {
            g[0].s[idx].count = 1;
            g[0].s[idx].set = true;
            g[0].s[idx].a = *a;
            g[0].s[idx].b = *b;
        }
    }
}
