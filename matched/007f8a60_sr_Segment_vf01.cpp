// STATUS: MATCH
// DOES: [Effects] Loads the description of how a beam looks: two numbers and its material.
// NAME: sr::Segment::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Base { void vf01(Stream *, int, Header *); };
struct Pair { int lo, hi; };
struct Handle { int words[2]; void Set(int); };
extern int Resolve(Pair *, Header *);
struct Segment : Base {
    char pad[0x40];
    int a, b;
    Handle handle;
    Pair pair;
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 007f8a60
void Segment::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    Base::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        stream->Read(&a, 4);
        stream->Read(&b, 4);
        stream->Read(&pair, 8);
        handle.Set(Resolve(&pair, h));
    }
}
