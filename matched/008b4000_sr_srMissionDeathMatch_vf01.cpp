// STATUS: MATCH
// DOES: [Map] Loads the data of a map for the deathmatch mode.
// NAME: sr::srMissionDeathMatch::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Base {
    char pad[0x200];
    void vf01(Stream *, int, Header *);
};
struct MissionDeathMatch : Base {
    char field[8], data[12];
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 008b4000
void MissionDeathMatch::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder f;
    Base::vf01(stream, f.Find(key, table), h);
    if (h->version <= 0 && (*key & 0xfff00000) >= 0xf00000) {
        stream->Read(field, 8);
        stream->Read(data, 12);
    }
}
