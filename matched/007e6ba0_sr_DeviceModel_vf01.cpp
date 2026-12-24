// STATUS: MATCH
// DOES: [Objects] Loads the settings of a device from the game data.
// NAME: sr::Device::Model::Load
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
    char pad[0x338];
    void Load(Stream*, int, Header*);
};
}
namespace sr {
struct DeviceModel : gaia::State {
    float field338[3];
    int field344, field348, field34C;
    void Load(Stream*, unsigned*, Header*);
};

// FUNCTION: 007e6ba0
void DeviceModel::Load(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::Load(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        s->Read(field338, 12);
        s->Read(&field348, 4);
        s->Read(&field34C, 4);
        s->Read(&field344, 4);
    }
}
}
