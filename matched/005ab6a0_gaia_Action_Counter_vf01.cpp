// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script action that calculates.
// NAME: gaia::Action_Counter::Load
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
struct Item { char pad[0x2C]; };
extern void transfer(Stream*, Item*);
struct Action_Counter : Base {
    char pad[0x58];
    Item a, b, c;
    int count;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 005ab6a0
void Action_Counter::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        transfer(stream, &a);
        transfer(stream, &b);
        transfer(stream, &c);
        stream->transfer(&count, 4);
    }
}
