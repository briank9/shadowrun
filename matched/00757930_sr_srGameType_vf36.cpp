// STATUS: MATCH
// DOES: [Economy] Orders the two start weapons for a player through the shop, those of the race or else the usual ones.
// NAME: sr::srGameType::OrderStartWeapons
struct AllocDesc { int x; };
extern AllocDesc g_orderDesc;                           // 0x01942e4c
void* operator new(unsigned int bytes, AllocDesc& d);   // 0x00401401

struct Hd {
    int a, b;
    bool operator!=(const Hd& o) const { return a != o.a || b != o.b; }
    bool operator==(const Hd& o) const { return a == o.a && b == o.b; }
};
extern Hd g_nullHandle;                                 // 0x01277b08

struct Tree { char IsAncestorOf(void* n); };            // 0x488ca0
extern void* g_rootNode;                                // 0x019579e8

struct Settings { char pad[0x10d]; char enabled; };
extern Settings* g_settings;                            // 0x01279074

struct Entity {
    char pad[8];
    Tree* tree;          // +8
};

struct Target {
    char pad[0x58];
    Hd h1;               // +0x58
    Hd h2;               // +0x60
};

void OrderFormWeapon_AddCallback();                     // 0x891e00

struct OrderFormWeapon {
    virtual void v00(); virtual void v01(); virtual void Submit();
    int pad[0x6c / 4];
    OrderFormWeapon(Hd* h, int a, int b, int c, int d, Entity* e, void (*cb)());   // 0x888c50
    void SetLink(Entity* e, int which);                 // 0x888c90
};

namespace sr {
struct srGameType {
    char pad[0x2d8];
    Hd h1;               // +0x2d8
    Hd h2;               // +0x2e0
    Target* Lookup(Entity* e);                          // 0x7577e0
    bool vf36(Entity* e);
};

// FUNCTION: 00757930
bool srGameType::vf36(Entity* e) {
    bool r = false;
    if (g_settings->enabled) {
        if (e->tree->IsAncestorOf(g_rootNode)) {
            Hd a = h1;
            Hd b = h2;
            Target* t = Lookup(e);
            if (t) {
                Hd x = t->h1;
                if (x != g_nullHandle) a = x;
                Hd y = t->h2;
                if (y != g_nullHandle) b = y;
            }
            if (a != g_nullHandle) {
                OrderFormWeapon* o = new (g_orderDesc) OrderFormWeapon(&a, 1, 0, 0, 0, e, OrderFormWeapon_AddCallback);
                o->SetLink(e, 0);
                o->Submit();
                r = true;
            }
            if (b != g_nullHandle) {
                OrderFormWeapon* o = new (g_orderDesc) OrderFormWeapon(&b, 1, 0, 0, 0, e, OrderFormWeapon_AddCallback);
                o->SetLink(e, 1);
                o->Submit();
                r = true;
            }
        }
    }
    return r;
}
}
