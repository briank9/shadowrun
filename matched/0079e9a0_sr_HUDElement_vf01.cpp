// STATUS: MATCH
// DOES: [HUD] Loads the part that all HUD panels share: visible flag, scale, place, size, layer, background pictures and the overlay for flashing; enlarges small panels by the global HUD scale.
// NAME: sr::HUDElement::Load
struct Table;
struct Version {
    unsigned value;
    Version(const Version&, Table*);                // 0x48dec0
    unsigned major() const { return value & 0xfff00000; }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);             // +0x18
};
struct Context { char pad0[0xc]; int errors; };
extern Table* g_elementTable;                     // 0x1957930
extern Table* g_bitmapTable;                      // 0x1957920

extern const float g_zero;                          // 0xf1b18c
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator=(const Vec2& v) {
        x = v.x;
        y = v.y;
        return *this;
    }
    bool operator==(const Vec2& v) const {
        return (double)x == v.x && (double)y == v.y;
    }
    static const Vec2& Zero() {
        static Vec2 zero(g_zero, g_zero);
        return zero;
    }
};
extern Vec2 g_hudScale;                            // 0x1102150

namespace sr {
struct HUDBitmap { char pad0[0x30]; Vec2 size; };
HUDBitmap* __cdecl Serial_CreateObjectFromClass(Stream*, Context*, int, Table*); // 0x46dfc0
HUDBitmap* __cdecl CreateBitmap(int);              // 0x789550

struct Item {
    Vec2 position, size;
    HUDBitmap* bitmap;
    Item() {}
};
struct ItemVec {
    int allocator;
    Item *first, *last, *end;
    void resize(unsigned n, Item value);          // 0x79e760
    unsigned size() const { if (!first) return 0; return last - first; }
    Item& operator[](unsigned i) { return first[i]; }
};
struct HUDElement {
    char pad0[0xd];
    bool flag0d, flag0e;
    char pad0f;
    Vec2 scale;
    int pad18;
    Vec2 size, position;
    int f2c;
    float f30;
    HUDBitmap* bitmap;
    ItemVec items;
    char pad48[0x48];
    HUDBitmap* secondary;
    Vec2 f94, f9c;
    int fa4, fa8;
    void Base01(Stream*, const Version&, Context*); // 0x46d8a0
    void vf01(Stream*, const Version&, Context*);
};

// FUNCTION: 0079e9a0
void HUDElement::vf01(Stream* s, const Version& version, Context* ctx)
{
    Base01(s, Version(version, g_elementTable), ctx);
    Context* volatile& errors = ctx;
    if (ctx->errors <= 0) {
        if (version.major() >= 0x200000) {
            s->Read(&flag0e, 1);
            s->Read(&flag0d, 1);
        }
        if (version.major() >= 0x400000) {
            s->Read(&scale.x, 4);
            scale.y = scale.x;
        }
        s->Read(&position, 8);
        s->Read(&size, 8);
        s->Read(&f2c, 4);
        s->Read(&f30, 4);
        bitmap = Serial_CreateObjectFromClass(s, errors, 4, g_bitmapTable);
        if (version.major() >= 0x300000) {
            secondary = Serial_CreateObjectFromClass(s, errors, 4, g_bitmapTable);
            s->Read(&f94, 8);
            s->Read(&f9c, 8);
            s->Read(&fa4, 4);
            s->Read(&fa8, 4);
        } else {
            secondary = CreateBitmap(4);
        }

        unsigned count;
        s->Read(&count, 4);
        items.resize(count, Item());
        for (unsigned i = 0; i < count; ++i) {
            s->Read(&items[i].position, 8);
            s->Read(&items[i].size, 8);
            HUDBitmap* image = Serial_CreateObjectFromClass(s, errors, 4, g_bitmapTable);
            items[i].bitmap = image;
            if (items[i].size == Vec2::Zero())
                items[i].size = items[i].bitmap->size;
        }

        if (size == Vec2::Zero()) {
            size = bitmap->size;
            for (unsigned i = 0; i < items.size(); ++i) {
                const Vec2& extent = items[i].bitmap->size;
                if ((double)extent.x > size.x) size.x = extent.x;
                if ((double)extent.y > size.y) size.y = extent.y;
            }
        }
        size = bitmap->size;
        bool small = true;
        for (unsigned i = 0; i < items.size(); ++i) {
            if (items[i].size.x >= 320.0f) small = false;
        }
        if (small) {
            scale.x = (float)((double)g_hudScale.x * scale.x);
            scale.y = (float)((double)scale.y * g_hudScale.y);
        }
    }
}
}
