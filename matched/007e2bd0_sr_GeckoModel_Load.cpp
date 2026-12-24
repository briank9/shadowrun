// STATUS: MATCH
// DOES: [Magic] Loads the settings of the gecko tech (number 10), for holding on to walls from the game data.
// NAME: sr::Gecko::Model::Load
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
    char pad[0xb8];
    void Load(Stream*, int, Header*);
};
}
namespace sr {
struct GeckoModel : gaia::State {
    float fieldB8[3];
    float fieldC4[3];
    int fieldD0;
    void Load(Stream*, unsigned*, Header*);
};

// FUNCTION: 007e2bd0
void GeckoModel::Load(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::Load(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        s->Read(fieldB8, 12);
        s->Read(fieldC4, 12);
        s->Read(&fieldD0, 4);
    }
}
}
