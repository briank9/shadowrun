// STATUS: MATCH
// DOES: [AI] Loads the data of a squad of bots.
// NAME: sr::srSquad::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Base {
    char pad[0x36a];
    void vf01(Stream *, int, Header *);
};
struct Squad : Base {
    char flag, pad2[5], data[8];
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 00848f10
void Squad::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder f;
    Base::vf01(stream, f.Find(key, table), h);
    if (h->version <= 0 && (*key & 0xfff00000) >= 0x100000) {
        stream->Read(&flag, 1);
        stream->Read(data, 8);
    }
}
