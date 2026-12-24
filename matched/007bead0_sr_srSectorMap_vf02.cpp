// STATUS: MATCH
// DOES: [Map] Saves the map of a level.
// NAME: sr::srSectorMap::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace Adept {
struct SectorMap {
    char pad[0x1b0];
    void vf02(Stream&, Info*);
};
}
namespace sr {
struct Sector {
    unsigned data[2];
    char pad[16];
};
struct srSectorMap : Adept::SectorMap {
    Sector a, b, c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 007bead0
void srSectorMap::vf02(Stream& stream, Info* info) {
    Adept::SectorMap::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(a.data, 8);
        stream.transfer(b.data, 8);
        stream.transfer(c.data, 8);
    }
}
}
