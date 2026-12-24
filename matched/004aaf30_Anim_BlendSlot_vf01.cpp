// STATUS: MATCH
// DOES: [Animation] Loads an entry of an animation blender from a file.
// NAME: Anim::BlendSlot::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream* Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
namespace Anim {
struct BlendBaseSlot {
    char pad[0xc];
    void vf01(Stream*, int, Header*);
};
struct BlendSlot : BlendBaseSlot {
    float position[3], radius, radiusSquared;
    int pad2, flags;
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 004aaf30
void BlendSlot::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    BlendBaseSlot::vf01(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        s->Read(position, 12)->Read(&radius, 4);
        s->Read(&flags, 4);
        radiusSquared = radius * radius;
    }
}
}
