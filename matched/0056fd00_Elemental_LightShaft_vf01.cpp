// STATUS: MATCH
// DOES: [Loading] Loads the description of a visible shaft of light and asks for its material.
// NAME: Elemental::LightShaft::Load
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
extern void callback();
extern void bind(void*, int, void*, void*, void (*)(), void*);
struct LightShaft : Base {
    char pad[0x2C];
    char target[0x14];
    int event[2];
    int pair[2];
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 0056fd00
void LightShaft::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(pair, sizeof(pair));
        bind(pair, 0, this, event, callback, target);
    }
}
