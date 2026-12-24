// STATUS: MATCH (fields are 2-byte shorts at +0xe/+0xc, transfer size 2)
// DOES: [Data] Loads a filter with the numbers of its source and its place.
// NAME: Adept::Filter::Load
extern int g_table;
struct Finder { int lookup(int key, int table); };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream* transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct Base { void vf01(Stream*, int, Info*); };
struct BinaryCurve : Base {
    char pad[8];
    char pad2[4]; short second; short first;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 0050d2a0
void BinaryCurve::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0)
        stream->transfer(&first, 2)->transfer(&second, 2);
}
