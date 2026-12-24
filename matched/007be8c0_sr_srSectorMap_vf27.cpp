// STATUS: MATCH
// DOES: [Physics] Creates the three collision bodies of the map as soon as the physics world exists.
// NAME: sr::srSectorMap::CreateCollision
namespace Adept {
struct SectorMap {
    int pad;
    unsigned id;
    char pad8[0x1a8];
    void vf27(int);
};
}
extern void* g_manager;
namespace sr {
struct Body {
    char data[0x18];
    void Create(int, unsigned short);
};
struct srSectorMap : Adept::SectorMap {
    Body bodies[3];
    bool ready;
    void CheckParamErrors();
    void vf27(int);
};

// FUNCTION: 007be8c0
void srSectorMap::vf27(int arg)
{
    SectorMap::vf27(arg);
    if (!ready && g_manager) {
        CheckParamErrors();
        unsigned short key = (unsigned short)id;
        bodies[0].Create(10, key);
        bodies[1].Create(21, key);
        bodies[2].Create(20, key);
        ready = true;
    }
}
}
