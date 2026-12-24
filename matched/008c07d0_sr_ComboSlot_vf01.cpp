// STATUS: MATCH
// DOES: [Animation] Loads one part of a reload or of a chain of strikes: animation, blend time, start and end.
// NAME: sr::ComboSlot::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Stream *Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table, registry;
extern int Resolve(Stream *, Header *, int);
struct Base { void vf01(Stream *, int, Header *); };
struct ComboSlot : Base {
    char pad[8];
    int a, b, c, value;
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 008c07d0
void ComboSlot::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    Base::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        stream->Read(&a, 4)->Read(&b, 4)->Read(&c, 4);
        value = Resolve(stream, h, registry);
    }
}
