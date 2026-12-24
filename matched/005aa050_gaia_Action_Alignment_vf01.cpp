// STATUS: MATCH
// DOES: [Teams] Loads the settings of the mission script action that changes teams.
// NAME: gaia::Action_Alignment::Load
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
struct Action_Alignment : Base {
    char pad[0x58];
    int a, b, c, d;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 005aa050
void Action_Alignment::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(&a, 4);
        stream->transfer(&c, 4);
        stream->transfer(&b, 4);
        stream->transfer(&d, 4);
    }
}
