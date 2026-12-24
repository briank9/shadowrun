// STATUS: MATCH
// DOES: [Weapons] Takes damage unless somebody holds the projectile; on the server it goes off when it has no health left.
// NAME: sr::Projectile::TakeHit
struct Settings { char pad[0x10d]; bool enabled; };
extern Settings* g_settings;
struct Ref { char* get(); };
namespace sr {
struct Projectile {
    struct Methods {
        void* pad[47];
        bool (__thiscall* check)(Projectile*, int);
    }* vt;
    char pad[0x5c];
    Ref ref;
    char pad2[0x36e];
    unsigned char index;
    bool blocked();
    bool test(int, int);
    bool accepts(int);
    void notify(char*, int);
    bool vf6F(int, int);
};

// FUNCTION: 008d10a0
bool Projectile::vf6F(int a, int b) {
    bool result = false;
    if (!blocked()) {
        result = test(a, b);
        if (g_settings->enabled && result && (accepts(a) || vt->check(this, a))) {
            char* obj = ref.get();
            notify(obj + 0x90, index);
        }
    }
    return result;
}
}
