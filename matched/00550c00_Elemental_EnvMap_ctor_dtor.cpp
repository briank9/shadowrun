// STATUS: MATCH
// DOES: [Rendering] Creates a surroundings picture for reflections.
// NAME: Elemental::EnvMap::EnvMap
namespace Elemental {
struct EnvMapBase {
    char pad[0x14c];
    int size;
    virtual void update();
    EnvMapBase(void*);
};

struct EnvMap : EnvMapBase {
    struct Texture { unsigned h; Texture() : h(0) {} } texture;
    struct Pair { int x, y; Pair() : x(0), y(0) {} } pair;
    char* name;
    virtual void update();
    EnvMap(void*);
};
extern int g_defaults[2];

// FUNCTION: 00550c00
EnvMap::EnvMap(void* settings) : EnvMapBase(settings),
    name(0) {
    pair.x = g_defaults[0];
    pair.y = g_defaults[1];
    size = 0x100;
}
}
