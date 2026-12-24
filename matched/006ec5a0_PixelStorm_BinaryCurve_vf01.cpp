// STATUS: MATCH
// DOES: [Effects] Loads a curve that is made from two values.
// NAME: PixelStorm::BinaryCurve::Load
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
    int first, second;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 006ec5a0
void BinaryCurve::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0)
        stream->transfer(&first, 4)->transfer(&second, 4);
}
