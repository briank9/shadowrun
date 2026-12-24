// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "patrol".
// NAME: sr::State_Patrol::Load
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
struct State_Patrol : Base {
    char pad[0x40];
    char first[8];
    char second[1];
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 00803030
void State_Patrol::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(first, sizeof(first));
        stream->transfer(second, sizeof(second));
    }
}
