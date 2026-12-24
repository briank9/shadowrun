// STATUS: MATCH
// DOES: [Loading] Loads a surroundings picture for reflections.
// NAME: Elemental::EnvMap::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
namespace gaia {
struct State {
    char pad[0x150];
    void vf01(Stream*, int, Header*);
};
}
void ReadField(Stream*, void*);
namespace Elemental {
struct EnvMap : gaia::State {
    int field150;
    __int64 field158;
    int field160;
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 00550cf0
void EnvMap::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::vf01(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        s->Read(&field150, 4);
        s->Read(&field158, 8);
        ReadField(s, &field160);
    }
}
}
