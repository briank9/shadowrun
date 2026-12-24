// STATUS: MATCH
// DOES: [Magic] Loads the settings of the anti-magic tech (number 18) from the game data.
// NAME: sr::AntiMagicTech::Model::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Base { void vf01(Stream *, int, Header *); };
struct AntiMagicTechModel : Base {
    char pad[0xb8]; char a[8]; char b[4]; char c[4];
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 007de4b0
void AntiMagicTechModel::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    Base::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0 && (*key & 0xfff00000) >= 0x800000) {
        stream->Read(a, 8);
        stream->Read(b, 4);
        stream->Read(c, 4);
    }
}
